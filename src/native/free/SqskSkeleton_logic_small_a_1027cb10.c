/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cb10 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_a_1027cb10.h"

/* not converted yet: SqskSkeleton_logic_small_b */
#ifdef XI_JUDGE32
#include "SqskSkeleton_logic_small_b_1027cb40.h"
#define SqskSkeleton_logic_small_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (SqskSkeleton_logic_small_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void SqskSkeleton_logic_small_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqskSkeleton_logic_small_a(struct o_1003b730_v3 *param_1, struct o_1027cb10_1 *param_2, struct o_1027cb10_1 *param_3, uint32_t in_edi, struct o_1027cb10_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    uint32_t uVar1;
    uVar1 = param_1->f_70;
    param_1->f_70 = 0;
    (SqskSkeleton_logic_small_b(0x0u, 0u, (uintptr_t)((struct o_1027cb10_1 *)(*out_ecx)), (uintptr_t)in_esi, (uintptr_t)((struct o_1027cb10_1 *)(*out_ecx)), (uintptr_t)((struct o_1027cb10_1 *)(*out_eax)), in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_70 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqskSkeleton_logic_small_a((struct o_1003b730_v3 *)(uintptr_t)(a0), (struct o_1027cb10_1 *)(uintptr_t)(a1), (struct o_1027cb10_1 *)(uintptr_t)(a2), (a3), (struct o_1027cb10_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
