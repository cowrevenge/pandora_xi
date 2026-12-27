/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186db0 */
#define XI_TYPED
#include "VCalibrate2_fn_10186db0_10186db0.h"
#include "YmMldRes_Close_10186dd0.h"

void VCalibrate2_fn_10186db0(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_edi = (uintptr_t)((void *)(*out_ecx));
    *out_ebx = 2u;
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar1 = 2;
    iVar2 = ((int)param_1) + 0x60;
    do
    {
        ((XI_AT(-8) YmMldRes_Close(((void *)(*out_ecx)), (struct o_10186dd0_1 *)((struct o_10186d00_v4 *)iVar2), in_eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        iVar2 = (uintptr_t)((((struct o_10186d00_v4 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10186db0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) VCalibrate2_fn_10186db0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
