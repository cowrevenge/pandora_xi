/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167650 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgTextSubA_do_SqsSePlay_10167650.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uintptr_t DmsgTextSubA_do_SqsSePlay(struct o_10167650_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10167650_v58 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10167650_v58 *arg_at_8;
    arg_at_8 = (struct o_10167650_v58 *)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10167650_v14 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10167650_v58 **t4;
    uintptr_t t5;
    struct o_10167650_v58 **t6;
    uintptr_t t7;
    struct o_10167650_v58 **t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (arg2 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((struct o_10167650_2 *)arg2)->f_1ac == 0)
        {
            eax = ((struct o_10167650_2 *)arg2)->f_1ac;
        }
        else
        {
            eax = ((struct o_10167650_2 *)arg2)->f_1ac;
            if (((int32_t)self->f_4) < 32)
            {
                ecx = self->f_4;
                l_14.f_0 = 0x74616577u;
                l_18.f_0 = 1u;
                t1 = &self->a_8[(int32_t)((uint32_t)ecx)];
                edi = (uintptr_t)t1;
                eax = 0u;
                ecx = 0x23u;
                while ((uint32_t)ecx)
                {
                    ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_1c.f_0 = (uintptr_t)(&arg_at_8);
                *out_edx = in_edx;
                (XI_AT(-32) SqsSePlay((void *)((struct o_10167650_2 *)arg2)->f_1ac, (struct x_XiDateTime *)(&arg_at_8), 1u, 0x74616577u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
                t2 = (*out_edx);
                if (arg2 == 0)
                {
                    edx = t2;
                    esi = (uintptr_t)t1;
                }
                else
                {
                    edx = t2;
                    esi = (uintptr_t)t1;
                    if (((struct o_10167650_2 *)arg2)->f_0 != 0)
                    {
                        eax = (uintptr_t)((struct o_10167650_2 *)arg2)->f_0;
                        l_14.f_0 = arg1;
                        l_18.f_0 = 1u;
                        l_1c.f_0 = (uintptr_t)(&arg_at_8);
                        *out_edx = (uintptr_t)(&arg_at_8);
                        (XI_AT(-32) SqsSePlay((void *)eax, (struct x_XiDateTime *)(&arg_at_8), 1u, arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
                        t3 = (*out_edx);
                        if (arg2 == 0)
                        {
                            edx = t3;
                        }
                        else
                        {
                            edx = t3;
                            if (((struct o_10167650_2 *)arg2)->f_0 != 0)
                            {
                                ecx = (uintptr_t)((struct o_10167650_2 *)arg2)->f_0;
                                l_14.f_0 = 0x6d72666bu;
                                l_18.f_0 = 1u;
                                l_1c.f_0 = (uintptr_t)(&arg_at_8);
                                *out_edx = edx;
                                {
                                    pnx_callee_eax = (uintptr_t)(&arg_at_8);
                                    t4 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)ecx, (uintptr_t *)(&arg_at_8), 1u, 0x6d72666bu, &pnx_callee_eax, out_edx), ((struct o_10167650_v58 **)pnx_callee_eax));
                                }
                                t5 = (*out_edx);
                                if ((*t4) == 0)
                                {
                                    edx = t5;
                                    eax = 0u;
                                }
                                else
                                {
                                    eax = (uintptr_t)(*t4);
                                    edx = t5;
                                    eax = ((struct o_10167650_v58 *)eax)->f_0;
                                }
                                ((struct o_10167650_v14 *)esi)->f_4 = eax;
                            }
                        }
                    }
                }
                if (((struct o_10167650_v61 *)esi)->f_4 != 0)
                {
                    eax = ((struct o_10167650_v61 *)esi)->f_4;
                    goto L_10167749;
                }
                l_14.f_0 = 0x65646f6du;
                l_18.f_0 = 1u;
                l_1c.f_0 = (uintptr_t)(&arg_at_8);
                (XI_AT(-32) SqsSePlay((void *)((struct o_10167650_2 *)arg2)->f_1ac, (struct x_XiDateTime *)(&arg_at_8), 1u, 0x65646f6du, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
                if (arg2 == 0)
                {
                    eax = arg2;
                    goto L_101677ab;
                }
                l_14.f_0 = 0x6d72666bu;
                l_18.f_0 = 1u;
                l_1c.f_0 = (uintptr_t)(&arg_at_8);
                *out_edx = (uintptr_t)(&arg_at_8);
                {
                    pnx_callee_eax = arg2;
                    t6 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)((struct o_10167650_2 *)arg2)->f_0, (uintptr_t *)(&arg_at_8), 1u, 0x6d72666bu, &pnx_callee_eax, out_edx), ((struct o_10167650_v58 **)pnx_callee_eax));
                }
                t7 = (*out_edx);
                if ((*t6) == 0)
                {
                    edx = t7;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)(*t6);
                    edx = t7;
                    eax = ((struct o_10167650_v58 *)eax)->f_0;
                }
                ((struct o_10167650_v61 *)esi)->f_4 = eax;
            L_10167749:;
                if (((struct o_10167650_v61 *)esi)->f_4 == 0)
                {
                    goto L_101677ab;
                }
                ecx = ((struct o_10167650_v61 *)esi)->f_4;
            L_10167750:;
                l_14.f_0 = 0u;
                l_18.f_0 = 0x19u;
                l_1c.f_0 = (uintptr_t)(&arg_at_8);
                {
                    pnx_callee_eax = (uintptr_t)(&arg_at_8);
                    t8 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)ecx, (uintptr_t *)(&arg_at_8), 0x19u, 0u, &pnx_callee_eax, out_edx), ((struct o_10167650_v58 **)pnx_callee_eax));
                }
                if ((*t8) == 0)
                {
                    goto L_10167798;
                }
                eax = (uintptr_t)(*t8);
                if (((struct o_10167650_v58 *)eax)->f_0 == 0)
                {
                    goto L_10167798;
                }
                ecx = ((struct o_10167650_v58 *)eax)->f_0;
                t9 = (uint32_t)((struct o_10167650_v61 *)esi)->f_88 + 1u;
                t10 = ((struct o_10167650_v61 *)esi)->f_88;
                t11 = ((struct o_10167650_v96 *)ecx)->a_0[0].f_14_4;
                ((struct o_10167650_v61 *)esi)->f_88 = t9;
                ((struct o_10167650_v61 *)esi)->a_8[(int32_t)((uint32_t)t10)] = t11;
                if (((int32_t)((struct o_10167650_v61 *)esi)->f_88) >= 32)
                {
                    goto L_10167798;
                }
                edx = t11;
                if ((*(struct o_10167650_v106 **)((unsigned char *)ecx + XI_BY(0x8, 0x10))) == 0)
                {
                    ecx = 0u;
                }
                else
                {
                    ecx = (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)ecx + XI_BY(0x8, 0x10)));
                    ecx = (uintptr_t)((struct o_10167650_v106 *)ecx)->f_0;
                }
                goto L_10167750;
            }
        }
    }
L_101677ab:;
    return eax;
L_10167798:;
    if (((struct o_10167650_v61 *)esi)->f_88 == 0)
    {
        eax = ((struct o_10167650_v61 *)esi)->f_88;
    }
    else
    {
        ((struct o_10167650_v61 *)esi)->f_0 = arg1;
        t12 = (uint32_t)self->f_4 + 1u;
        self->f_4 = t12;
        eax = t12;
    }
    goto L_101677ab;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubA_do_SqsSePlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) DmsgTextSubA_do_SqsSePlay((struct o_10167650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11))))
