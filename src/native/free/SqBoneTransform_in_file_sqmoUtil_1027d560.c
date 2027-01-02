/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d560 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqBoneTransform_in_file_sqmoUtil_1027d560.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_wrapper_10294540.h"
#include "sqMemFree_10276110.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

uintptr_t SqBoneTransform_in_file_sqmoUtil(void *self, struct o_1027d560_1 *arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1027d560_v80 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t *t14;
    uint32_t t15;
    uint32_t *t2;
    struct o_103b4584 *t3;
    uint32_t t4;
    struct o_1027d560_v47 *t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)arg1->f_1c * (uint32_t)arg1->f_24;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-32) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103b4584), 0x1d2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    }
    t3 = ((struct o_103b4584 *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_24) <= 0)
    {
        ebx = (uintptr_t)t2;
    }
    else
    {
        eax = arg1->f_24;
        ecx = (uintptr_t)t3;
        edx = t4;
        ebx = (uintptr_t)t2;
        edi = 0u;
    L_1027d58f:;
        *out_eax = eax;
        t5 = ((struct o_1027d560_v47 *)(XI_AT(-28) sqmoKeyChannel_Sample(0u, (uintptr_t)((void *)ecx), edi, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_10292dd0_11 *)reg_ebx, (struct o_10292dd0_12 *)reg_edi, (struct o_10292dd0_13 *)reg_esi, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        if (((int32_t)arg1->f_1c) <= 0)
        {
            ecx = 0u;
            edx = arg1->f_1c;
            goto L_1027d5b5;
        }
        eax = (uintptr_t)t5;
        ecx = 0u;
        edx = arg1->f_1c;
    L_1027d5a2:;
        t6 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_1027d560_v47 *)eax) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
        ((uint32_t *)ebx)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)edx * (uint32_t)edi))] = t6;
        if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)arg1->f_1c))
        {
            ecx = ((uint32_t)ecx) + 1u;
            edx = arg1->f_1c;
            goto L_1027d5a2;
        }
        ecx = ((uint32_t)ecx) + 1u;
        edx = arg1->f_1c;
    L_1027d5b5:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_24))
        {
            eax = arg1->f_24;
            edi = (uint32_t)edi + 1u;
            goto L_1027d58f;
        }
    }
    t7 = arg1->f_20;
    t8 = arg1->f_1c;
    t9 = arg1->f_24;
    *out_eax = t9;
    *out_ecx = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-32) SqmoFrameChannel_Create_wrapper(t9, t8, t7, ((struct o_10001520_v178 *)ebx), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027d560_v80 *)pnx_callee_eax));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (arg1->f_4c == 0)
    {
        eax = (uintptr_t)arg1->f_4c;
        ecx = t11;
        edx = t12;
        edi = (uintptr_t)t10;
    }
    else
    {
        edx = t12;
        edi = (uintptr_t)t10;
        if (((int32_t)arg1->f_1c) <= 0)
        {
            eax = 0u;
            ecx = arg1->f_1c;
            goto L_1027d5f9;
        }
        eax = 0u;
    L_1027d5e5:;
        t13 = arg1->f_4c[(int32_t)((uint32_t)eax)];
        t14 = ((struct o_1027d560_v80 *)edi)->f_34;
        t14[(int32_t)((uint32_t)eax)] = t13;
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_1027d5e5;
        }
        eax = ((uint32_t)eax) + 1u;
        ecx = arg1->f_1c;
        edx = (uintptr_t)t14;
    }
L_1027d5f9:;
    *out_edx = edx;
    (XI_AT(-28) sqMemFree((uintptr_t)((struct o_10001520_v178 *)ebx), (uintptr_t)(&g_103b4584), 0x1ecu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (uint32_t)(*out_edx);
    *out_edx = t15;
    return edi;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_in_file_sqmoUtil(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) SqBoneTransform_in_file_sqmoUtil((void *)(uintptr_t)(a0), (struct o_1027d560_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
