/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273e10 */
#define XI_TYPED
#include "Chasm_in_file_chasm_b_10273e10.h"
#include "Chasm_noop_indirect_10273e00.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uint32_t Chasm_in_file_chasm_b(struct o_100013c0_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    reg_eax = param_1->f_0;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = param_1->f_0;
    t2 = Chasm_noop_indirect((uint32_t)reg_eax);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = (uint32_t)t3;
    edx = t4;
    reg_eax = eax;
    *out_edx = edx;
    t5 = ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103b24f4), 0x153u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    param_1->f_0 = 0u;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_in_file_chasm_b(a0, a1, a2, a3, a4) (XI_SP(a2) Chasm_in_file_chasm_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
