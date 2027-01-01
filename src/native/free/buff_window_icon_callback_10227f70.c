/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227f70 */
#define XI_TYPED
#include "buff_window_icon_callback_10227f70.h"
#include "KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons_10227920.h"
#include "MenuPanels_DrawTargetEntryIcons_get_member_helper_10227130.h"
#include "buff_window_icon_callback_read_members_helper_102270f0.h"
#include "buff_window_icon_callback_read_members_helper_a_10227100.h"
#include "config_get_value_10193850.h"
#include "ntGameTimeGet_101039e0.h"
#include "status_icon_draw_10026ad0.h"

/* not converted yet: buff_window_icon_callback_shared_step */
#ifdef XI_JUDGE32
#include "buff_window_icon_callback_shared_step_10227930.h"
#ifdef XI_STACK
#define buff_window_icon_callback_shared_step(sp, a0, a1, a3, a4, a5) (buff_window_icon_callback_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define buff_window_icon_callback_shared_step(sp, a0, a1, a3, a4, a5) (buff_window_icon_callback_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void buff_window_icon_callback_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define buff_window_icon_callback_shared_step(sp, ...) (buff_window_icon_callback_shared_step)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t buff_window_icon_callback(uint32_t arg4, struct o_10227f70_1 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_10227f70_v11 *edi;
    uintptr_t edx;
    uint32_t esi;
    int64_t q12;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100ae960_v44 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    struct o_10227f70_v11 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-16) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = arg_0x14;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (buff_window_icon_callback_shared_step(-20, (uintptr_t)arg1, t3, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10227f70_v11 *)pnx_callee_eax));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t6;
    }
    else
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        esi = t1 * 0x3cu;
        edi = t4;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t7 = (config_get_value(0xc3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t8 = (*out_edx);
        if (t7 == 0)
        {
            edx = t8;
            ebx = 0x80808080u;
        }
        else
        {
            if (arg1->a_2f0[(int32_t)((uint32_t)arg_0x14)] == 0x7fffffffu)
            {
                edx = arg1->a_2f0[(int32_t)((uint32_t)arg_0x14)];
                ebx = 0x80808080u;
            }
            else
            {
                edx = arg1->a_2f0[(int32_t)((uint32_t)arg_0x14)];
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t9 = (buff_window_icon_callback_read_members_helper_a((struct o_1003e660_0 **)edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t10 = (uint32_t)(*out_edx);
                if (t9 == 0xffu)
                {
                    edx = t10;
                    ebx = 0x80808080u;
                }
                else
                {
                    edx = t10;
                    t11 = (((uint32_t)edx) - esi) + 0x3bu;
                    q12 = (int64_t)cow_muls(0x88888889u, t11);
                    t13 = (uint32_t)(((int32_t)(t11 + cow_qhi(q12))) >> 5u);
                    if (((int32_t)(t13 + (t13 >> 0x1fu))) > 15)
                    {
                        edx = t13 + (t13 >> 0x1fu);
                        ebx = 0x80808080u;
                    }
                    else
                    {
                        eax = t13 >> 0x1fu;
                        ecx = t11;
                        edx = t13 + (t13 >> 0x1fu);
                        *out_edx = (uint32_t)edx;
                        d14 = xi_fr(pnx_fcw, ((double)arg1->f_288) * ((double)g_1033c280));
                        xi_fpush(pnx_st, pnx_top, d14);
                        t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                        t16 = (uint32_t)(*out_edx);
                        edx = t16;
                        ebx = (((((0x40u - t15) | 0xffff8000u) << 8u) | (0x40u - t15)) << 8u) | (0x40u - t15);
                    }
                }
            }
        }
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t17 = (buff_window_icon_callback_read_members_helper((struct o_1005e2a0_0 **)edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t18 = (*out_edx);
        arg1->a_2d0[(int32_t)((uint32_t)arg_0x14)] = (uint8_t)((uint8_t)t17);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t19 = (MenuPanels_DrawTargetEntryIcons_get_member_helper((struct o_10227130_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t20 = *(&g_106671a4.f_14);
        arg_0x14 = 0x3fc00000u;
        if (t20 == 0)
        {
            edx = t19;
        }
        else
        {
            eax = t19;
            ecx = (uintptr_t)t20;
            edx = t19;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t21 = (KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons((struct o_10227920_0 *)((struct o_100ae960_v44 *)ecx), &pnx_callee_eax), pnx_callee_eax);
            }
            t22 = (*out_edx);
            if (((uint8_t)t21) != 1u)
            {
                edx = t22;
            }
            else
            {
                edx = t22;
                arg_0x14 = 0x3f400000u;
            }
        }
        t23 = (uint32_t)arg_0x14;
        *out_eax = arg3 + 1u;
        *out_edx = (uintptr_t)((struct o_1015b580_v21 *)edx);
        {
            l_14.f_0 = 0u;
            t24 = (XI_AT(-40) status_icon_draw((struct o_10026ad0_0 *)((struct o_1015b580_v21 *)edx), ebx, arg4 + 1u, 0u, arg3 + 1u, xi_as_f32(t23), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        }
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_edx = edx;
    return eax;
}

#undef buff_window_icon_callback_shared_step
#undef free_ftol_10311c6c
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define buff_window_icon_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) buff_window_icon_callback((a0), (struct o_10227f70_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
