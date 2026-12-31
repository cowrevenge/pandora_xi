/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2c30 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2c30_101e2c30.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

/* not converted yet: menu_cmbhwin_fn_101ec070 */
#ifdef XI_JUDGE32
#include "menu_cmbhwin_fn_101ec070_101ec070.h"
#define menu_cmbhwin_fn_101ec070(a0, a1, a2, a3, a4, a5) (menu_cmbhwin_fn_101ec070)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void menu_cmbhwin_fn_101ec070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t menu_cmbhwin_fn_101e2c30(struct x_menu_cmbhwin *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10156bb0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10156bb0_0 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001cc0_1 *t9;
    l_c = in_ebx;
    l_10 = in_esi;
    l_14 = arg1;
    *out_edx = in_edx;
    t1 = (menu_cmbhwin_fn_101ec070((uintptr_t)self, arg1, eax, 0u, &pnx_callee_ecx, out_edx), 0u);
    t2 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = t1;
        edx = t2;
        loc_c = in_ebx;
        loc_10 = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        t3 = ((XI_AT(-20) CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*(&g_104e1958.a_0[0].f_3f4)), out_eax, out_edx)), (uint32_t)(*out_eax));
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            edx = t4;
            loc_c = in_ebx;
            loc_10 = in_esi;
        }
        else
        {
            edx = t4;
            l_8.f_0 = 0u;
            *(&l_8.f_4) = 0u;
            if ((*(&g_104e1958.a_0[0].f_3f4)) != 0)
            {
                eax = *(&g_104e1958.a_0[0].f_3f4);
                t5 = ((struct o_100088f0_v37 *)eax)->a_0[1];
                l_8.f_0 = t5;
                t6 = ((struct o_100088f0_v37 *)eax)->a_0[2];
                *(&l_8.f_4) = t6;
                edx = t6;
            }
            if ((*(&g_10662e98.f_634))->f_8 == 0u)
            {
                eax = (uintptr_t)(*(&g_10662e98.f_634));
                loc_c = l_c;
                loc_10 = l_10;
            }
            else
            {
                eax = (uintptr_t)(*(&g_10662e98.f_634));
                ecx = (*(&g_10662e98.f_634))->f_8;
                l_14 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t7 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10118c10_1 *)(&l_8));
                t8 = (*out_edx);
                if (((uint8_t)t7) == 0u)
                {
                    eax = t7;
                    edx = t8;
                    loc_c = l_c;
                    loc_10 = l_10;
                }
                else
                {
                    edx = t8;
                    l_14 = 0u;
                    l_18 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t9 = self->f_0;
                    XI_CALL_AT(-16, (uintptr_t)t9->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)8u, (uintptr_t)0u);
                    t10 = (uint32_t)(*out_eax);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                    loc_c = l_c;
                    loc_10 = l_10;
                }
            }
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edx = edx;
    return eax;
}

#undef menu_cmbhwin_fn_101ec070
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2c30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_cmbhwin_fn_101e2c30((struct x_menu_cmbhwin *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
