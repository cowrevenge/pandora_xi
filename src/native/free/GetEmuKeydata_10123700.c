/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123700 */
#define XI_TYPED
#include "GetEmuKeydata_10123700.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "Cell_TestAny1DOr9D_10120bb0.h"
#include "Cell_TestAny2AOr36_10120be0.h"
#include "Cell_TestAny38Or0B8_10120b80.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_setSetting_101b7ee0.h"
#include "GetEmuKeydata_inner_step_1019cdc0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t GetEmuKeydata(uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    if (g_10662d40 == 0)
    {
        edx = in_edx;
        goto L_1012371d;
    }
    ecx = g_10662d40;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1012395c;
    }
    edx = t2;
L_1012371d:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
    {
        goto L_1012395c;
    }
    if (g_10662770 == 0)
    {
        goto L_10123742;
    }
    ecx = g_10662770;
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_1012395c;
    }
    edx = t4;
L_10123742:;
    if (g_10662774 == 0)
    {
        goto L_10123759;
    }
    ecx = g_10662774;
    *out_edx = edx;
    t5 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_1012395c;
    }
    edx = t6;
L_10123759:;
    *out_edx = edx;
    t7 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    {
        pnx_callee_eax = reg_eax;
        t10 = (Cell_TestAny1DOr9D(&pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = l_c.f_0;
    {
        pnx_callee_eax = reg_eax;
        t14 = (Cell_TestAny38Or0B8(&pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    {
        pnx_callee_eax = reg_eax;
        t17 = (Cell_TestAny2AOr36(&pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = reg_eax;
        t20 = (FsTextInput_setSetting(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_edx);
    if ((((struct o_1036e0f8 *)&g_1036e0f0.a_0[0].p_8)->f_0 | (*((uint32_t *)&g_1036e0f0.a_0[0].p_c))) == 0u)
    {
        loc_8 = 0u;
        loc_4 = 0u;
    }
    else
    {
        eax = t20;
        ecx = ((struct o_1036e0f8 *)&g_1036e0f0.a_0[0].p_8)->f_0 | (*((uint32_t *)&g_1036e0f0.a_0[0].p_c));
        edx = t21;
        ebx = (((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)(-(((uint8_t)t7) != 0u)))) + 6u;
        loc_c = (((((t10 & 0xffff00ffu) | (t14 << 8u)) & 0xffffffu) | (t17 << 0x18u)) & 0xff00ffffu) | (((uint8_t)t20) << 0x10u);
        esi = (uintptr_t)(((struct o_1036e0f1 *)&g_1036e0f0.a_0[0].p_1));
        edi = (uintptr_t)(((struct o_1036e0f8 *)&g_1036e0f0.a_0[0].p_8));
        loc_8 = 0u;
        loc_4 = 0u;
    L_101237b6:;
        if ((((struct o_10123700_v66 *)esi)->f_1 & ((uint8_t)ebx)) != ((struct o_10123700_v66 *)esi)->f_1)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10123700_v66 *)esi)->f_1 & ((uint8_t)ebx));
        }
        else
        {
            eax = (eax & 0xffffff00u) | ((struct o_10123700_v66 *)esi)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10123700_v66 *)esi)->f_1 & ((uint8_t)ebx));
            if (((uint8_t)(loc_c >> 0x10u)) != 0u)
            {
                eax = (eax & 0xffffff00u) | ((uint8_t)(loc_c >> 0x10u));
                if (((struct o_10123700_v66 *)esi)[-1].f_f != 0u)
                {
                    eax = (eax & 0xffffff00u) | ((struct o_10123700_v66 *)esi)[-1].f_f;
                    if (((uint8_t)(loc_c >> 8u)) != 0u)
                    {
                        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)loc_c);
                        goto L_10123821;
                    }
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)loc_c);
                    if (((uint8_t)((uint32_t)ecx)) == 0u)
                    {
                        goto L_1012382a;
                    }
                    zf = ((uint8_t)(((struct o_10123700_v66 *)esi)->f_0 - 1u)) == 0u;
                L_101237ef:;
                    if (zf)
                    {
                        goto L_1012383e;
                    }
                L_101237f1:;
                    if (((struct o_10123700_v66 *)esi)->f_0 != 0u)
                    {
                        goto L_10123803;
                    }
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t22 = GetEmuKeydata_inner_step(((void *)(*out_ecx)), eax, reg_eax, (*out_edx), out_ecx, out_edx);
                    t23 = (*out_edx);
                    if (((uint8_t)t22) == 0u)
                    {
                        eax = t22;
                        edx = t23;
                        goto L_1012383e;
                    }
                    eax = t22;
                    edx = t23;
                L_10123803:;
                    if (((uint8_t)(loc_c >> 8u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | ((uint8_t)(loc_c >> 8u));
                        goto L_10123835;
                    }
                    eax = (eax & 0xffffff00u) | ((uint8_t)(loc_c >> 8u));
                L_1012380b:;
                    if (((uint8_t)loc_c) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | ((uint8_t)loc_c);
                        goto L_10123835;
                    }
                    eax = (eax & 0xffffff00u) | ((uint8_t)loc_c);
                    if ((loc_c >> 0x18u) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | ((struct o_10123700_v66 *)esi)->f_0;
                        zf = ((uint8_t)(((uint8_t)eax) - 8u)) == 0u;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | ((struct o_10123700_v66 *)esi)->f_0;
                        zf = ((uint8_t)(((uint8_t)eax) - 4u)) == 0u;
                    }
                    if (zf)
                    {
                        goto L_1012383e;
                    }
                L_10123835:;
                    if (((struct o_10123700_v66 *)esi)->f_0 != 7u)
                    {
                        goto L_10123939;
                    }
                L_1012383e:;
                    t24 = (eax & 0xffffff00u) | ((struct o_10123700_v66 *)esi)[-1].f_f;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = reg_eax;
                        t25 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), t24, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                    }
                    t26 = (*out_edx);
                    if (((uint8_t)t25) == 0u)
                    {
                        edx = t26;
                    }
                    else
                    {
                        t27 = (uint32_t)loc_8 | ((struct o_10056160_v50 *)edi)->f_0;
                        t28 = loc_4 | ((struct o_10056160_v50 *)edi)->f_4;
                        if (((struct o_10056160_v50 *)edi)->f_4 != 0u)
                        {
                            edx = t27;
                            loc_8 = t27;
                            loc_4 = t28;
                        }
                        else
                        {
                            eax = ((struct o_10056160_v50 *)edi)->f_0;
                            edx = t27;
                            loc_8 = t27;
                            loc_4 = t28;
                            if (0u)
                            {
                                goto L_10123882;
                            }
                            if (eax > 0x1000000u)
                            {
                                goto L_10123939;
                            }
                        L_10123882:;
                            if (eax > 0x200000u)
                            {
                                if (eax == 0x400000u)
                                {
                                    t31 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
                                    ((struct o_10005a40_v6450 *)t31)->f_252 = (uint8_t)0u;
                                    edx = t31;
                                }
                                else
                                {
                                    if (eax == 0x800000u)
                                    {
                                        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_253 = (uint8_t)0u;
                                    }
                                    else
                                    {
                                        if (eax == 0x1000000u)
                                        {
                                            ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_253 = (uint8_t)0xffu;
                                        }
                                    }
                                }
                            }
                            else
                            {
                                zf = eax == 0x200000u;
                                if (zf)
                                {
                                    t30 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
                                    ((struct o_10005a40_v6450 *)t30)->f_252 = (uint8_t)0xffu;
                                    edx = t30;
                                }
                                else
                                {
                                    if (eax > 0x80000u)
                                    {
                                        if (eax == 0x100000u)
                                        {
                                            ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_251 = (uint8_t)0xffu;
                                        }
                                    }
                                    else
                                    {
                                        zf = eax == 0x80000u;
                                        if (zf)
                                        {
                                            ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_251 = (uint8_t)0u;
                                        }
                                        else
                                        {
                                            if (eax == 0x20000u)
                                            {
                                                t29 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
                                                ((struct o_10005a40_v6450 *)t29)->f_250 = (uint8_t)0xffu;
                                                edx = t29;
                                            }
                                            else
                                            {
                                                if (eax == 0x40000u)
                                                {
                                                    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_250 = (uint8_t)0u;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_10123939:;
        if ((((struct o_10123700_v66 *)esi)[1].f_7 | ((struct o_10123700_v66 *)esi)[1].f_b) != 0u)
        {
            eax = ((struct o_10123700_v66 *)esi)[1].f_7 | ((struct o_10123700_v66 *)esi)[1].f_b;
            ecx = ((struct o_10123700_v66 *)esi)[1].f_b;
            edi = (uintptr_t)(&(((struct o_10123700_v66 *)esi) + (1))->f_7);
            esi = (uintptr_t)((((struct o_10123700_v66 *)esi) + (1)));
            goto L_101237b6;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = loc_4;
    return loc_8;
L_10123821:;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_101237f1;
    }
    zf = ((uint8_t)(((struct o_10123700_v66 *)esi)->f_0 - 2u)) == 0u;
    goto L_101237ef;
L_1012382a:;
    if (((struct o_10123700_v66 *)esi)->f_0 == 0u)
    {
        goto L_1012383e;
    }
    goto L_1012380b;
L_1012395c:;
    *out_ebx = in_ebx;
    *out_edx = 0u;
    return 0u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetEmuKeydata(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) GetEmuKeydata((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
