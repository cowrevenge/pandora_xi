/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186db0 */
#define XI_TYPED
#include "VCalibrate2_fn_10186db0_10186db0.h"

/* not converted yet: YmMldRes_Close */
#ifdef XI_JUDGE32
#include "YmMldRes_Close_10186dd0.h"
#define YmMldRes_Close(a0, a1, a2, a3, a4, a6, a7, a8, a9) (YmMldRes_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void YmMldRes_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void VCalibrate2_fn_10186db0(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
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
        (YmMldRes_Close((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10186db0_v4 *)iVar2), in_eax, 0u, *out_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx), (uint32_t)pnx_callee_eax);
        iVar2 = (uintptr_t)((((struct o_10186db0_v4 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10186db0(a0, a1, a2, a3, a4, a5, a6) VCalibrate2_fn_10186db0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
