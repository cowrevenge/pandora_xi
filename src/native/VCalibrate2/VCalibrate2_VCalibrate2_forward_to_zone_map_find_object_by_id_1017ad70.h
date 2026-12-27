/* VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(a0, a1, a2) VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
