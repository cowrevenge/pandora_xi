/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a740 */
#define XI_TYPED
#include "YkWndSearchMenuZone_MakeListBase_1020a740.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase_1020b4a0.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "chat_get_channel_label_string_101cbc10.h"

uint32_t YkWndSearchMenuZone_MakeListBase(uintptr_t self, struct o_101d7e50_v477 *arg1, struct o_1020a740_2 *arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((arg2->f_34 >> 8u) & 0x40u) == 0u)
    {
        eax = arg2->f_34;
        if (((((uint32_t)eax) >> 8u) & 4u) == 0u)
        {
            if (((((uint32_t)eax) >> 8u) & 8u) == 0u)
            {
                if ((((uint32_t)eax) & 0xe0000u) == 0u)
                {
                    if (!((((uint32_t)eax) >> 8u) & 1u))
                    {
                        if ((((uint32_t)eax) & 0x20u) == 0u)
                        {
                            if (((int8_t)(((uint32_t)eax) >> 8u)) >= 0)
                            {
                                if ((((uint32_t)eax) & 0x10000000u) == 0u)
                                {
                                    t1 = ((-(((uint32_t)eax) & 1u)) & 7u) + 1u;
                                    edx = t1;
                                    ebx = t1;
                                    loc_4 = 1u;
                                }
                                else
                                {
                                    edx = in_edx;
                                    ebx = 9u;
                                    loc_4 = 1u;
                                }
                            }
                            else
                            {
                                edx = in_edx;
                                ebx = 3u;
                                loc_4 = 1u;
                            }
                        }
                        else
                        {
                            edx = in_edx;
                            ebx = 4u;
                            loc_4 = 1u;
                        }
                    }
                    else
                    {
                        edx = in_edx;
                        ebx = 6u;
                        loc_4 = 1u;
                    }
                }
                else
                {
                    if ((((uint32_t)eax) & 0x20u) == 0u)
                    {
                        if (((int8_t)(((uint32_t)eax) >> 8u)) >= 0)
                        {
                            if ((((uint32_t)eax) & 0x10000000u) == 0u)
                            {
                                edx = in_edx;
                                ebx = 0x16u;
                                loc_4 = 1u;
                            }
                            else
                            {
                                edx = in_edx;
                                ebx = 0x16u;
                                loc_4 = 9u;
                            }
                        }
                        else
                        {
                            edx = in_edx;
                            ebx = 0x16u;
                            loc_4 = 3u;
                        }
                    }
                    else
                    {
                        edx = in_edx;
                        ebx = 0x16u;
                        loc_4 = 4u;
                    }
                }
            }
            else
            {
                edx = in_edx;
                ebx = 2u;
                loc_4 = 1u;
            }
        }
        else
        {
            edx = in_edx;
            ebx = 5u;
            loc_4 = 1u;
        }
    }
    else
    {
        eax = arg2->f_34;
        edx = in_edx;
        ebx = 7u;
        loc_4 = 1u;
    }
    if ((((uint32_t)eax) & 0x10u) != 0u)
    {
        t2 = arg2->f_38;
        *out_edx = edx;
        t3 = YkWndSearchMain_fn_1020b4b0((struct o_1020b4a0_0 *)self, (*out_edx), t2, &pnx_callee_eax);
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            t5 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 0xeu, eax, edx, out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 4u, 0x29u, (uintptr_t)(&arg2->p_4), edx, out_edx);
    t7 = (*out_edx);
    t8 = arg2->f_34;
    if ((t8 & 0xe0000u) > 0x80000u)
    {
        eax = t8 & 0xe0000u;
        ecx = t8;
        edx = t7;
        goto L_1020a88a;
    }
    eax = t8 & 0xe0000u;
    ecx = t8;
    edx = t7;
    zf = (t8 & 0xe0000u) == 0x80000u;
    if (zf)
    {
        goto L_1020a8a6;
    }
    if (((uint32_t)eax) == 0x20000u)
    {
        goto L_1020a882;
    }
    if (((uint32_t)eax) == 0x40000u)
    {
        goto L_1020a870;
    }
    if (((uint32_t)eax) != 0x60000u)
    {
        goto L_1020a89f;
    }
    if (ebx != 0x16u)
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_290);
    }
    else
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_290);
        ebx = 0x18u;
    }
L_1020a8c8:;
    if ((((uint32_t)ecx) & 0x10000u) == 0u)
    {
        if (((uint32_t)eax) == 0u)
        {
            loc_1c = 0x80808080u;
        }
        else
        {
            loc_1c = 0xffffffffu;
        }
    }
    else
    {
        loc_1c = 0xfffffffeu;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((struct o_1020b4a0_0 *)self, ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, loc_1c, 0u, 0xeu, t9, t10, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((struct o_1020b4a0_0 *)self, loc_4, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    t14 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0xfu, t12, t13, out_edx);
    t15 = (*out_edx);
    t16 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, edi, 2u, 0x10u, (uintptr_t)(&arg2->p_4), t15, out_edx);
    t17 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = t16;
        ecx = g_104dfd98;
        edx = t17;
    }
    else
    {
        ecx = g_104dfd98;
        if (((struct o_10014220_v6 *)ecx)->f_3c350_4 == arg2->f_2c)
        {
            eax = arg2->f_2c;
            edx = ((struct o_10014220_v6 *)ecx)->f_3c350_4;
        }
        else
        {
            eax = arg2->f_2c;
            edx = ((struct o_10014220_v6 *)ecx)->f_3c350_4;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = 0x80808080u;
                l_14.f_0 = in_edi;
                t18 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), eax, 0u, &pnx_callee_eax, out_ecx, out_edx);
            }
            t19 = (*out_edx);
            t20 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 6u, 0x23u, t18, t19, out_edx);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        }
    }
    if ((arg2->f_34 & 0x10008021u) != 0u)
    {
        t23 = arg2->f_30;
        YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 0x14u, t23, t23, out_edx);
        t24 = (uintptr_t)((void *)(*out_ecx));
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (((struct o_1020a740_0 *)self)->f_58 != 2u)
    {
        eax = self;
    }
    else
    {
        t26 = arg2->f_30;
        *out_eax = self;
        t27 = YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 0x14u, t26, edx, out_edx);
        t28 = (uintptr_t)((void *)(*out_ecx));
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    if (ebx == 8u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t30 = StringPageDestroyAll(((void *)(*out_ecx)), 0x259u, (*out_edx), 0xeu, 0x259u, &pnx_callee_eax, out_ecx, out_edx);
        t31 = (*out_edx);
        arg1->f_4c = t30;
        eax = t30;
        edx = t31;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1020a870:;
    if (ebx != 0x16u)
    {
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_28c);
    }
    else
    {
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_28c);
        ebx = 0x17u;
    }
    goto L_1020a8c8;
L_1020a882:;
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_288);
    goto L_1020a8c8;
L_1020a88a:;
    if (((uint32_t)eax) == 0xa0000u)
    {
        goto L_1020a8b8;
    }
    if (((uint32_t)eax) == 0xc0000u)
    {
        goto L_1020a8a6;
    }
    if (((uint32_t)eax) == 0xe0000u)
    {
        goto L_1020a8b8;
    }
L_1020a89f:;
    edi = 0x80808080u;
    goto L_1020a8c8;
L_1020a8a6:;
    if (ebx != 0x16u)
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_294);
    }
    else
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_294);
        ebx = 0xbu;
    }
    goto L_1020a8c8;
L_1020a8b8:;
    if (ebx != 0x16u)
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_298);
    }
    else
    {
        edi = *((uint32_t *)&g_104e1958.a_0[0].p_298);
        ebx = 0xau;
    }
    goto L_1020a8c8;
    return 0u;
}

#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_MakeListBase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndSearchMenuZone_MakeListBase((uintptr_t)(uintptr_t)(a0), (struct o_101d7e50_v477 *)(uintptr_t)(a1), (struct o_1020a740_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
