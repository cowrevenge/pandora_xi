/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1b10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_save_alloc_state_102d1b10.h"

uintptr_t atrac3_enc_save_alloc_state(uint32_t in_df, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_102d1b10_2 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8;
    t2 = ((struct o_102d1b10_2 *)arg_0x4);
    arg_0x8 = t1;
    esi = (uintptr_t)(&t2->p_110);
    edi = (uintptr_t)(&t2->a_328[0]);
    ecx = 0x86u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg_0x4 = 0u;
    if (((int32_t)t1) <= 0)
    {
        ebx = (uintptr_t)t2;
        ebp = t1;
        goto L_102d1bac;
    }
    ebx = (uintptr_t)t2;
    ebp = t1;
    esi = (uintptr_t)(&((struct o_102d1b10_2 *)ebx)->a_340[16].p_10);
L_102d1b43:;
    if (((uint32_t *)esi)[-1] == 0u)
    {
        goto L_102d1b9c;
    }
    t3 = (*((uint32_t *)esi)) + 2u;
    if (((struct o_102d1b10_2 *)ebx)->a_328[(int32_t)((uint32_t)(((int32_t)((uint32_t)(((int32_t)t3) >> 6u))) >> 2u))] == 0u)
    {
        goto L_102d1c45;
    }
    eax = (uint32_t)(((int32_t)t3) >> 6u);
    edx = t3;
    if (((int32_t)((struct o_102d1b10_2 *)ebx)->a_340[(int32_t)((uint32_t)eax)].f_0) >= 7)
    {
        goto L_102d1c45;
    }
    ecx = ((struct o_102d1b10_2 *)ebx)->a_340[(int32_t)((uint32_t)eax)].f_0;
    eax = (uintptr_t)(&((struct o_102d1b10_2 *)ebx)->a_340[(int32_t)((uint32_t)eax)]);
    if (arg_0x8 == 0x40u)
    {
        goto L_102d1c45;
    }
    edi = arg_0x8;
    if (((int32_t)((uint32_t)edx)) > 1021)
    {
        goto L_102d1c45;
    }
    ((struct o_102d1b10_v31 *)eax)->f_0 = (uint32_t)(ecx + 1u);
    arg_0x8 = (uint32_t)edi + 1u;
L_102d1b9c:;
    t4 = ((uint32_t)arg_0x4) + 1u;
    t5 = (uint32_t)arg_0x4;
    arg_0x4 = t4;
    if (((int32_t)(t5 + 1u)) < ((int32_t)ebp))
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (6));
        goto L_102d1b43;
    }
L_102d1bac:;
    arg_0x8 = ebp;
    if (((int32_t)ebp) > 0)
    {
        arg_0x4 = ebp;
        eax = (uintptr_t)(&((struct o_102d1b10_v44 *)ebx)->a_540[(int32_t)((uint32_t)ebp)]);
        edx = (uintptr_t)(&((struct o_102d1b10_v44 *)ebx)->a_540[0].p_8);
    L_102d1bcc:;
        if (((struct o_102d1b10_v46 *)edx)->f_4 != 0u)
        {
            t6 = ((struct o_102d1b10_v46 *)edx)->f_8 + 2u;
            t7 = arg_0x8;
            ((struct o_102d1b10_v49 *)eax)->f_10 = t6;
            t8 = ((struct o_102d1b10_v46 *)edx)->f_c;
            ((struct o_102d1b10_v49 *)eax)->f_14 = t8;
            ((struct o_102d1b10_v49 *)eax)->f_0 = ((struct o_102d1b10_v46 *)edx)->f_0;
            t9 = ((struct o_102d1b10_v46 *)edx)->f_4;
            ((struct o_102d1b10_v49 *)eax)->f_4 = t9;
            ((struct o_102d1b10_v46 *)edx)->f_0 = 0u;
            ((struct o_102d1b10_v49 *)eax)->f_8 = 0u;
            ((struct o_102d1b10_v46 *)edx)->f_4 = 0u;
            t10 = ((struct o_102d1b10_v49 *)eax)->f_10;
            ((struct o_102d1b10_v49 *)eax)->f_c = 0u;
            arg_0x8 = (uint32_t)t7 + 1u;
            *(uint32_t *)((unsigned char *)((struct o_102d1b10_v44 *)ebx) + 300 + ((int32_t)((uint32_t)(((int32_t)t10) >> 6u))) * XI_BY(32, 36) + ((int32_t)(*(uint32_t *)((unsigned char *)((struct o_102d1b10_v44 *)ebx) + 296 + ((int32_t)((uint32_t)(((int32_t)t10) >> 6u))) * XI_BY(32, 36)))) * 4) = (uint32_t)(uintptr_t)((struct o_102d1b10_v49 *)eax);
            t11 = (*(uint32_t *)((unsigned char *)((struct o_102d1b10_v44 *)ebx) + 296 + ((int32_t)((uint32_t)(((int32_t)t10) >> 6u))) * XI_BY(32, 36))) + 1u;
            *(uint32_t *)((unsigned char *)((struct o_102d1b10_v44 *)ebx) + 296 + ((int32_t)((uint32_t)(((int32_t)t10) >> 6u))) * XI_BY(32, 36)) = t11;
            eax = (uintptr_t)((((struct o_102d1b10_v49 *)eax) + (1)));
        }
        t12 = (uint32_t)arg_0x4 - 1u;
        t13 = arg_0x4;
        arg_0x4 = t12;
        if (t13 != 1u)
        {
            edx = (uintptr_t)((((struct o_102d1b10_v46 *)edx) + (1)));
            goto L_102d1bcc;
        }
    }
    return arg_0x8;
L_102d1c45:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_save_alloc_state(a0, a1, a2, a3) ((uint32_t)(uintptr_t)atrac3_enc_save_alloc_state((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
