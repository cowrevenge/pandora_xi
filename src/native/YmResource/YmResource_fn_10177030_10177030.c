/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177030 */
#define XI_TYPED
#include "YmResource_fn_10177030_10177030.h"
#include "VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource_10181ba0.h"

uint32_t YmResource_fn_10177030(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    {
        l_4 = (uint32_t)(param_1 + 0x30u);
        *out_ecx = g_10631f24;
        *out_edx = in_edx;
        (XI_AT(-8) VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(in_eax, out_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10177030(a0, a1, a2, a3, a4) (XI_SP(a2) YmResource_fn_10177030((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
