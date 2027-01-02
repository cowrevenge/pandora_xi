/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ee00 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnDestroy_1020ee00.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void YkWndSearchMenuZone_OnDestroy(struct o_1020ee00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    (XI_AT(-8) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)param_1, in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    t3 = param_1->f_5c != 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = t3;
        t4 = ((XI_AT(-16) FsConfig_setConfigValue(0x45u, t3, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnDestroy(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndSearchMenuZone_OnDestroy((struct o_1020ee00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
