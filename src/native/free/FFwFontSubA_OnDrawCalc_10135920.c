/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFwFontSubA_OnDrawCalc_10135920.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FFwFontSubA_OnDrawCalc_inner_step_101360c0.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t FFwFontSubA_OnDrawCalc(struct o_10135920_0 *self, uint32_t arg1, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100a3f10_v110 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10005a40_v6773 *t8;
    uintptr_t t9;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10));
        edx = in_edx;
    }
    else
    {
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            edx = in_edx;
        }
        else
        {
            eax = g_104dfd98;
            if (((uint8_t)arg1) == 0u)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
                goto L_10135949;
            }
            *out_edx = in_edx;
            t1 = FFwFontSubA_OnDrawCalc_inner_step((struct o_101360c0_0 *)self);
            t2 = (uintptr_t)((void *)(*out_ecx));
            t3 = (*out_edx);
            if (((uint8_t)t1) == 0u)
            {
                eax = t1;
                edx = t3;
                goto L_101359b3;
            }
            eax = t1;
            ecx = t2;
            edx = t3;
        L_10135949:;
            *out_eax = eax;
            *out_edx = edx;
            t4 = ((struct o_100a3f10_v110 *)StringPageDestroyAll(((void *)(*out_ecx)), 0xacu, (*out_edx), 0xdu, 0xacu, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (*out_edx);
            *out_edx = t5;
            (XI_AT(-28) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t4, 2u, (*out_edx)));
            t6 = (*out_edx);
            *(uint32_t *)((unsigned char *)self + XI_BY(0x22, 0x42)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x26, 0x4a)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x2a, 0x52)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x2e, 0x5a)) = 0u;
            edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x34, 0x68)));
            eax = 0u;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_101315c0_v1 *)edi)->a_0[0].f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x78, 0xf0)));
            ecx = 0u;
            edx = t6;
        L_10135989:;
            *(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)((uint32_t)ecx))) = (uint8_t)((struct o_10135920_v31 *)eax)->f_1_1;
            t7 = ((struct o_10135920_v31 *)eax)->f_0_1 >> 2u;
            ((struct o_10135920_v31 *)eax)[-17].f_0_4 = t7;
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 16)
            {
                eax = (uintptr_t)((((struct o_10135920_v31 *)eax) + (1)));
                ecx = ((uint32_t)ecx) + 1u;
                edx = t7;
                goto L_10135989;
            }
            eax = (uintptr_t)((((struct o_10135920_v31 *)eax) + (1)));
            edx = t7;
            if (((uint8_t)arg1) != 0u)
            {
                *out_eax = (uintptr_t)(*(struct o_10005a40_v6773 **)((unsigned char *)self));
                *out_edx = (uint32_t)edx;
                t8 = *(struct o_10005a40_v6773 **)((unsigned char *)self);
                t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
                t10 = (uint32_t)(*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
L_101359b3:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FFwFontSubA_OnDrawCalc((struct o_10135920_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
