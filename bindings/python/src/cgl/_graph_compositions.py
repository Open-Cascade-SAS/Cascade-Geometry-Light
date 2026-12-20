# Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
#
# This file is part of the Cascade Geometry Light API preview provided for
# preview and evaluation purposes only.
#
# Permission is granted hereby to view and use these interface files for
# non-commercial evaluation and feedback purposes only. This material may not
# be modified, redistributed, or used in production or commercial environments
# without proper licensing. No intellectual property rights (including patents
# or implied licenses) are transferred or granted.
#
# THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
# EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
# MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
# IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
# DAMAGES OR OTHER LIABILITIES.

"""Graph operations that compose generated calls: one-node measurements and mesh extraction."""

from __future__ import annotations

from ._compositions import register
from ._errors import error_for
from ._generated._types import (GraphBbox, GraphBboxOptions, GraphBboxPrecision, GraphBboxRequest, GraphMassProperties,
                                MeshOptions, NodeId, NodeKind, Status)


class GraphTopoCompositions:
    """One-node views over the batch measurement calls."""

    __slots__ = ()

    def mass(self, node: NodeId) -> GraphMassProperties:
        """Mass properties of one node; the element failure is raised."""
        result = self._o.topo.mass_properties_many(nodes=[node])
        _raise_unless_ok(result.statuses[0], "mass properties")
        return result.properties[0]

    def volume(self, node: NodeId) -> float:
        """Volume of one node."""
        return self.mass(node).volume

    def bbox(self, node: NodeId, *, optimal: bool = True) -> GraphBbox:
        """Bounding box of one node; ``optimal`` selects the tight box over the padded standard box."""
        options = GraphBboxOptions(precision=GraphBboxPrecision.OPTIMAL if optimal else GraphBboxPrecision.STANDARD)
        result = self._o.topo.bbox_many([GraphBboxRequest(node=node)], options)
        _raise_unless_ok(result.statuses[0], "bounding box")
        return result.boxes[0]


def _raise_unless_ok(status, what: str) -> None:
    if status != Status.OK:
        raise error_for(status, f"{what} failed")


class GraphMeshCompositions:
    """``graph.mesh.preview``: copy a renderable, instanced mesh."""

    __slots__ = ()

    def preview(self, root: NodeId | None = None, *, deflection: float = 0.1, angle: float = 0.5,
                generate: bool = True) -> "Mesh":
        """Copy the effective triangulation of ``root`` as definitions plus an instance table.

        Deflection uses model units; angle uses radians. An omitted root meshes every
        definition face once; an assembly root keeps one instance row per occurrence.
        ``generate=False`` copies existing mesh data unchanged.
        """
        from ._preview_mesh import Mesh

        graph = self._o
        if generate:
            graph.mesh.generate(None if root is None else [root], MeshOptions(deflection=deflection, angle=angle))
        if root is None:
            definitions, instances = list(graph.topo.iter_nodes(NodeKind.FACE)), None
        else:
            table = graph.mesh.face_instances(root)
            definitions, instances = list(table.definitions), table.instances
        return Mesh(definitions, graph.mesh.faces_triangulation(definitions, columns=0), instances)


register("Graph.mesh", GraphMeshCompositions)
register("Graph.topo", GraphTopoCompositions)
