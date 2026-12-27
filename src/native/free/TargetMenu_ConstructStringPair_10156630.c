/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156630 */
#define XI_TYPED
#include "TargetMenu_ConstructStringPair_10156630.h"

/* not converted yet: TargetMenu_InitStringPair */
#ifdef XI_JUDGE32
#include "TargetMenu_InitStringPair_10156660.h"
#define TargetMenu_InitStringPair(a0, a1, a2, a3, a4, a6, a7) (TargetMenu_InitStringPair)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void TargetMenu_InitStringPair(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TargetMenu_ConstructStringPair(struct o_10156620_0 *param_1, uintptr_t param_2, struct o_10155ea0_1 *param_3, struct o_10155ea0_1 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_103351b4;
    (TargetMenu_InitStringPair((uintptr_t)((struct o_10156630_6 *)(*out_ecx)), param_2, (uintptr_t)param_3, (uintptr_t)param_4, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ConstructStringPair(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_ConstructStringPair((struct o_10156620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10155ea0_1 *)(uintptr_t)(a2), (struct o_10155ea0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
