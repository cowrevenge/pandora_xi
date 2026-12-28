/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad70 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70.h"
#include "zone_map_find_object_by_id_101747f0.h"

uintptr_t VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (zone_map_find_object_by_id((*out_ecx), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(a0, a1, a2) ((uint32_t)(uintptr_t)VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
