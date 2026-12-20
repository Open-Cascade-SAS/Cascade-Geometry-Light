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

# Code generated for Cascade Geometry Light; DO NOT EDIT.
"""Generated package: types and owners first, then each module is registered as cgl.<module>."""

import sys

from . import _types, _owners  # noqa: F401

from . import bool_
from . import core
from . import de
from . import geom
from . import heal
from . import io_brep
from . import io_gltf
from . import io_iges
from . import io_obj
from . import io_ply
from . import io_step
from . import io_stl
from . import io_vrml
from . import mesh
from . import prim
from . import text
from . import topo
from . import viz

MODULES = (
    'bool_',
    'core',
    'de',
    'geom',
    'heal',
    'io_brep',
    'io_gltf',
    'io_iges',
    'io_obj',
    'io_ply',
    'io_step',
    'io_stl',
    'io_vrml',
    'mesh',
    'prim',
    'text',
    'topo',
    'viz',
)

for _name in MODULES:
    sys.modules[f'cgl.{_name}'] = sys.modules[f'{__name__}.{_name}']
