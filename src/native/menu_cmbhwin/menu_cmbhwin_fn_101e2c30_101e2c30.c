/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2c30 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2c30_101e2c30.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_cmbhwin_fn_101ec070_101ec070.h"

uintptr_t menu_cmbhwin_fn_101e2c30(struct o_101e2c30_0 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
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
    struct o_100013c0_v172 *t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = arg1;
    *out_edx = in_edx;
    t1 = (menu_cmbhwin_fn_101ec070((struct o_101ec070_0 *)self, arg1, eax, 0u, &pnx_callee_ecx, out_edx), 0u);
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
        t3 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), out_eax, out_edx), (uint32_t)(*out_eax));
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
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                t5 = ((struct o_100016c0_v725 *)eax)->f_4;
                l_8.f_0 = t5;
                t6 = ((struct o_100016c0_v725 *)eax)->f_8;
                l_4.f_0 = t6;
                edx = t6;
            }
            if (g_106634cc->f_8 == 0u)
            {
                eax = (uintptr_t)g_106634cc;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
            else
            {
                eax = (uintptr_t)g_106634cc;
                ecx = g_106634cc->f_8;
                l_14.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t7 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t8 = (*out_edx);
                if (((uint8_t)t7) == 0u)
                {
                    eax = t7;
                    edx = t8;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
                else
                {
                    edx = t8;
                    l_14.f_0 = 0u;
                    l_18.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t9 = self->f_0;
                    t10 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t9 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)8u, (uintptr_t)0u);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
            }
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2c30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_cmbhwin_fn_101e2c30((struct o_101e2c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
