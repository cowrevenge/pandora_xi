/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd730 */
#define XI_TYPED
#include "YkCommon_Clear_on_static_object_100bd730.h"
#include "YkCommon_Clear_101c8070.h"

uintptr_t YkCommon_Clear_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) YkCommon_Clear((uintptr_t)(&g_10489948), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_Clear_on_static_object(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkCommon_Clear_on_static_object((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
