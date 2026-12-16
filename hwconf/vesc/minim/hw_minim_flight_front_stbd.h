/*
	Copyright 2026 Hylight

	This file is part of the VESC firmware.

	The VESC firmware is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    The VESC firmware is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program.  If not, see <http://www.gnu.org/licenses/>.
    */

#ifndef HW_MINIM_FLIGHT_FRONT_STBD_H_
#define HW_MINIM_FLIGHT_FRONT_STBD_H_

// Airship flight build for the starboard front motor (MN701-S, MF2412 propeller).
// The whole motor and app config is compiled in and loaded at every boot; flash
// is never read or written for config (see conf_general.c).
// Decisions and evidence: adr/0001-minim-flight-builds-fixed-config.md

#define HW_MINIM
#define HW_MINIM_FLIGHT
#define HW_MINIM_FLIGHT_POD				"front_stbd"

#define APPCONF_CONTROLLER_ID			2
#define APPCONF_UAVCAN_ESC_INDEX		0

// The two front motors turn opposite ways. The spin direction also depends on
// the phase wire order: confirm it by a spin test.
#define MCCONF_M_INVERT_DIRECTION		1

// Electrical rpm at a command of 1.0: 5000 rpm on 14 pole pairs. The autopilot
// holds the same 5000 rpm as the front motors' full scale.
#define APPCONF_UAVCAN_RAW_RPM_MAX		70000

// The limits, then the motor and app configs. All #ifndef guarded, so the
// values above win.
#include "mcconf_minim_flight_limits.h"
#include "mcconf_minim_flight_mn701.h"
#include "appconf_minim_flight.h"

#include "hw_minim_core.h"

#endif /* HW_MINIM_FLIGHT_FRONT_STBD_H_ */
