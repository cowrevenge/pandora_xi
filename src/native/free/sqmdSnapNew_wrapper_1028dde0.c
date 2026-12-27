/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dde0 */
#define XI_TYPED
#include "sqmdSnapNew_wrapper_1028dde0.h"

/* not converted yet: sqmdSnapNew */
#ifdef XI_JUDGE32
#include "sqmdSnapNew_1028dc20.h"
#define sqmdSnapNew(a0, a1, a2, a3, a5, a6, a7) (sqmdSnapNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void sqmdSnapNew(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmdSnapNew_wrapper(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, struct o_1024d5e0_t3 *param_8, uint32_t param_9, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = (uintptr_t)param_8;
    struct o_1028dde0_v4 *iVar1;
    iVar1 = (sqmdSnapNew(0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), ((struct o_1028dde0_v4 *)pnx_callee_eax));
    iVar1->f_1c = param_1;
    iVar1->f_20 = param_2;
    iVar1->f_24 = param_3;
    iVar1->f_28 = param_4;
    iVar1->f_2c = param_5;
    iVar1->f_30 = param_6;
    iVar1->f_34 = param_7;
    iVar1->f_38 = (uintptr_t)param_8;
    iVar1->f_3c = param_9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdSnapNew_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) sqmdSnapNew_wrapper((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_1024d5e0_t3 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
