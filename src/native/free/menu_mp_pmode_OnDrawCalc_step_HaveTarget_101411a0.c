/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101411a0 */
#define XI_TYPED
#include "menu_mp_pmode_OnDrawCalc_step_HaveTarget_101411a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"

void menu_mp_pmode_OnDrawCalc_step_HaveTarget(uint32_t pnx_entry, struct o_101411a0_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct o_101411a0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101411ae;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101411b9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101411cb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101411d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101411e3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101411f2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10141201;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014120f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10141228;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10141246;
        default:
            break;
    }
    if (self->f_3c != 0u)
    {
    E_101411ae:;
        if (((int32_t)self->f_18) >= 0)
        {
        E_101411b9:;
            if (((int32_t)g_103701c4[(int32_t)((uint32_t)((int16_t)self->f_8->f_4c))]) >= 0)
            {
                eax = g_103701c4[(int32_t)((uint32_t)((int16_t)self->f_8->f_4c))];
                ecx = (uint32_t)((int16_t)self->f_8->f_4c);
            E_101411cb:;
                if (((int32_t)eax) <= 7)
                {
                E_101411d0:;
                    if (g_103701e8.a_0[(int32_t)((uint32_t)eax)].f_0 != 0x1du)
                    {
                        edx = (uint32_t)eax * 3u;
                        esi = g_103701e8.a_0[(int32_t)((uint32_t)eax)].f_0;
                    }
                    else
                    {
                        edx = (uint32_t)eax * 3u;
                        esi = g_103701e8.a_0[(int32_t)((uint32_t)eax)].f_0;
                    E_101411e3:;
                        t1 = g_1057876c;
                        {
                            pnx_callee_eax = eax;
                            *out_ecx = t1;
                            *out_edx = edx;
                            t2 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                        }
                        t3 = (*out_ecx);
                        t4 = (*out_edx);
                        if (((uint8_t)t2) == 0u)
                        {
                            eax = t2;
                            ecx = t3;
                            edx = t4;
                        }
                        else
                        {
                            eax = t2;
                            edx = t4;
                        E_101411f2:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t5 = g_1057876c;
                            {
                                pnx_callee_eax = (*out_eax);
                                t6 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t5, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                            }
                            t7 = (uintptr_t)((void *)(*out_ecx));
                            t8 = (*out_edx);
                            if (t6 == 0u)
                            {
                                eax = t6;
                                ecx = t7;
                                edx = t8;
                            }
                            else
                            {
                                eax = t6;
                                edx = t8;
                            E_10141201:;
                                if ((((struct o_10084a30_v2 *)eax)->f_13c & 0x40u) != 0x40u)
                                {
                                    ecx = ((struct o_10084a30_v2 *)eax)->f_13c & 0x40u;
                                }
                                else
                                {
                                    ecx = ((struct o_10084a30_v2 *)eax)->f_13c & 0x40u;
                                E_1014120f:;
                                    *out_eax = (uintptr_t)((struct o_1012b4b0_v754 *)eax);
                                    *out_edx = edx;
                                    t9 = TargetMenu_Is1FFDifferentFromActer((uintptr_t)((void *)ecx), (uintptr_t)((struct o_1012b4b0_v754 *)eax));
                                    t10 = (uintptr_t)((void *)(*out_ecx));
                                    t11 = (*out_edx);
                                    t12 = ((-(((uint8_t)t9) != 0u)) & 0xfffffcf7u) + 0x327u;
                                    eax = t12;
                                    ecx = t10;
                                    edx = t11;
                                    esi = t12;
                                }
                            }
                        }
                    }
                E_10141228:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t13 = StringPageDestroyAll(((void *)(*out_ecx)), esi, (*out_edx), 0xeu, esi, &pnx_callee_eax, out_ecx, out_edx);
                    t14 = (*out_edx);
                    {
                        *out_ecx = g_105781f8;
                        (XI_AT(-20) CTkHelp_SetHelpString((*out_eax), t13, 0u, out_ecx, out_edx));
                    }
                    self->f_3c = (uint8_t)0u;
                }
            }
        }
    }
E_10141246:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnDrawCalc_step_HaveTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) menu_mp_pmode_OnDrawCalc_step_HaveTarget(((a0) == 0x101411aeu ? 1u : (a0) == 0x101411b9u ? 2u : (a0) == 0x101411cbu ? 3u : (a0) == 0x101411d0u ? 4u : (a0) == 0x101411e3u ? 5u : (a0) == 0x101411f2u ? 6u : (a0) == 0x10141201u ? 7u : (a0) == 0x1014120fu ? 8u : (a0) == 0x10141228u ? 9u : (a0) == 0x10141246u ? 10u : 0u), (struct o_101411a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101411a0_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
