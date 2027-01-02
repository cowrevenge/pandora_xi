/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100de9a0 */
#define XI_TYPED
#include "enQueSearch2_clear_block_routine_100de9a0.h"
#include "fn_10313f9d_10313f9d.h"

uint32_t enQueSearch2_clear_block_routine(struct o_100496f0_v2939 *arg1, struct o_100de9a0_1 *arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg3 >= 0x400u)
    {
        goto L_100de9ae;
    }
    return 0xffffffffu;
L_100de9ae:;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0x100u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t1 = (XI_AT(-20) fn_10313f9d((uintptr_t)arg1, (*out_ecx), out_ecx, in_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if ((arg1->f_c & 0x10u) != 0u)
    {
        edx = t3;
        goto L_100de9fa;
    }
    eax = t1;
    edx = t3;
L_100de9d5:;
    t4 = arg2->a_200[(int32_t)((uint32_t)((int8_t)eax))] + 1u;
    arg2->a_200[(int32_t)((uint32_t)((int8_t)eax))] = t4;
    *out_eax = (uintptr_t)(&arg2->a_200[(int32_t)((uint32_t)((int8_t)eax))]);
    *out_ecx = t4;
    t5 = (XI_AT(-20) fn_10313f9d((uintptr_t)arg1, (*out_ecx), out_ecx, edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if ((arg1->f_c & 0x10u) == 0u)
    {
        eax = t5;
        edx = t7;
        goto L_100de9d5;
    }
    edx = t7;
L_100de9fa:;
    *out_edx = (uint32_t)edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueSearch2_clear_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) enQueSearch2_clear_block_routine((struct o_100496f0_v2939 *)(uintptr_t)(a0), (struct o_100de9a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
