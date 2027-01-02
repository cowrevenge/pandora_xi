/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9650 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqVtxDuplicate_step_sqVtxCheckFieldSize_102a9650.h"
#include "sqVtxCheckFieldSize_102a9910.h"
#include "sqVtx_in_file_sqVtx_102a9a10.h"

void sqVtxDuplicate_step_sqVtxCheckFieldSize(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_102a9650_5 *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102a9650_5 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t *t8;
    if (((struct o_102a9650_6 *)arg_0x8)->f_14 != 0u)
    {
        eax = (uintptr_t)((struct o_102a9650_6 *)arg_0x8);
        t1 = ((struct o_102a9650_5 *)arg_0x4);
        t1->f_0 = ((struct o_102a9650_6 *)eax)->f_0;
        t2 = ((struct o_102a9650_6 *)eax)->f_14;
        t1->f_14 = t2;
        arg_0x8 = (uintptr_t)(&((struct o_102a9650_6 *)eax)->p_54);
        arg_0x4 = (uint32_t)(((uintptr_t)((struct o_102a9650_6 *)eax) - (uintptr_t)t1) / XI_BY(1, 8) * XI_BY(1, 4));
        ecx = (uintptr_t)(&((struct o_102a9650_6 *)eax)->p_54);
        eax = (uint32_t)(((uintptr_t)((struct o_102a9650_6 *)eax) - (uintptr_t)t1) / XI_BY(1, 8) * XI_BY(1, 4));
        edx = t2;
        ebp = (uintptr_t)(&t1->a_18[0]);
        esi = 0u;
        edi = t1;
    L_102a9685:;
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ebp) + ((int32_t)((uint32_t)eax))))) != 0u)
        {
            ebx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ebp) + ((int32_t)((uint32_t)eax))));
            if (*((uint32_t *)ebp) != ebx)
            {
                *out_ecx = (uintptr_t)((void *)ecx);
                {
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_ebp;
                    l_4.f_0 = in_ebx;
                    (XI_AT(-28) sqVtx_in_file_sqVtx((struct o_102a9a10_0 *)edi, esi, reg_eax, out_ecx, out_edx));
                }
                t4 = (*out_ecx);
                ecx = t4;
            }
            t5 = *((uint32_t *)arg_0x8);
            *out_edx = (uintptr_t)((uint32_t *)arg_0x8);
            t6 = (uintptr_t)((uint32_t *)arg_0x8);
            (XI_AT(-36) sqVtxCheckFieldSize(((void *)(*out_ecx)), ebx, (struct o_102a9910_2 *)edi, esi, t5, 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
            t7 = (*out_edx);
            edx = t7;
        }
        else
        {
            *out_edx = edx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                l_8.f_0 = in_ebp;
                l_4.f_0 = in_ebx;
                (XI_AT(-28) sqVtx_in_file_sqVtx((struct o_102a9a10_0 *)edi, esi, reg_eax, out_ecx, out_edx));
            }
            t3 = (uint32_t)(*out_edx);
            edx = t3;
        }
        t8 = ((uint32_t *)arg_0x8) + (1);
        arg_0x8 = (uintptr_t)t8;
        if (((int32_t)((uint32_t)esi + 1u)) < 12)
        {
            ecx = (uintptr_t)t8;
            ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
            esi = (uint32_t)esi + 1u;
            goto L_102a9681;
        }
    }
    return;
L_102a9681:;
    eax = (uint32_t)arg_0x4;
    goto L_102a9685;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxDuplicate_step_sqVtxCheckFieldSize(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) sqVtxDuplicate_step_sqVtxCheckFieldSize((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
