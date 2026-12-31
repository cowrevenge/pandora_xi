/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f2a0 */
#define XI_TYPED
#include "SqsnScene_GetEntryAddr_wrapper_a_1028f2a0.h"

/* not converted yet: SqsnScene_GetEntryAddr */
#ifdef XI_JUDGE32
#include "SqsnScene_GetEntryAddr_1028f450.h"
#define SqsnScene_GetEntryAddr(a0, a1, a2, a3) (SqsnScene_GetEntryAddr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqsnScene_GetEntryAddr(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void SqsnScene_GetEntryAddr_wrapper_a(struct o_10278c10_5 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = param_3;
    struct o_10009730_1 *iVar1;
    iVar1 = (SqsnScene_GetEntryAddr((uintptr_t)((struct o_10278c10_5 *)(*out_ecx)), (*out_eax), out_eax, &pnx_callee_ecx), ((struct o_10009730_1 *)(*out_eax)));
    iVar1->f_88 = param_3;
    return;
}

#undef SqsnScene_GetEntryAddr

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_GetEntryAddr_wrapper_a(a0, a1, a2, a3, a4, a5) SqsnScene_GetEntryAddr_wrapper_a((struct o_10278c10_5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
