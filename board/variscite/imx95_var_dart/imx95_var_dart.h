/* SPDX-License-Identifier: GPL-2.0-or-later
 *
 * Copyright 2026 Variscite Ltd.
 *
 */

#ifndef __IMX95_VAR_DART_H__
#define __IMX95_VAR_DART_H__

enum var_imx95_som_type {
	SOM_TYPE_UNKNOWN = -1,
	SOM_TYPE_DART_MX95 = 0,  /* GPIO2_27 Low */
	SOM_TYPE_SMARC_MX95 = 1, /* GPIO2_27 High */
};

enum var_imx95_som_type var_detect_som_type(void);

#endif
