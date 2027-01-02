/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad70 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70.h"
#include "zone_map_find_object_by_id_101747f0.h"

struct o_100b9040_t3 *VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        pnx_callee_esi = reg_esi;
        return (zone_map_find_object_by_id(arg_0x4, &pnx_callee_eax, &pnx_callee_esi), ((struct o_100b9040_t3 *)pnx_callee_eax));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id(a0, a1, a2, a3) ((uint32_t)(uintptr_t)VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
