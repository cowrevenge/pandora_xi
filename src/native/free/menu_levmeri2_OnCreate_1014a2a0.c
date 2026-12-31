/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a2a0 */
#define XI_TYPED
#include "menu_levmeri2_OnCreate_1014a2a0.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "menu_levmeri2_OnCreate_inner_step_1014a280.h"
#include "menu_levmeri2_OnCreate_step_Init_101611a0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C0_job_points_req_100e4fa0.h"

/* not converted yet: menu_menu_levmeri */
#ifdef XI_JUDGE32
#include "menu_menu_levmeri_1014a650.h"
#ifdef XI_STACK
#define menu_menu_levmeri(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (menu_menu_levmeri)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define menu_menu_levmeri(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (menu_menu_levmeri)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void menu_menu_levmeri(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_menu_levmeri(sp, ...) (menu_menu_levmeri)(__VA_ARGS__)
#endif
uintptr_t menu_levmeri2_OnCreate(struct o_1014a2a0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = menu_levmeri2_OnCreate_inner_step();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t4 = ((XI_AT(-12) send_0x0C0_job_points_req(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_eax = (uint32_t)eax;
        t6 = (XI_AT(-28) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)(*(&g_10662e98.f_808)), 0u, 0xfffffc19u, 0xfffffc19u, 0u, 0u, 0u, edx, 0u, out_edx));
        t7 = (*out_edx);
        t8 = g_10578428;
        t9 = ((XI_AT(-12) menu_levmeri2_OnCreate_step_Init((struct o_101611a0_0 *)t8, 0u, 0u, 0u, t7, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        *out_edx = t11;
        t12 = player_in_mog_house_or_nomad(0u, edx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((uint8_t)t12) == 0u)
        {
            eax = t12;
            edx = t14;
            goto L_1014a2fb;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        t15 = player_can_use_item_gate();
        t16 = (*out_edx);
        if (((uint8_t)t15) != 0u)
        {
            eax = t15;
            edx = t16;
            goto L_1014a2fb;
        }
        eax = t15;
        edx = t16;
        self->f_59 = (uint8_t)1u;
    L_1014a2fe:;
        self->f_58 = (uint8_t)0u;
        self->f_54 = (uint8_t)0u;
        *out_edx = edx;
        (menu_menu_levmeri(-16, (uintptr_t)self, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        t17 = (*out_edx);
        t18 = g_104dfd98;
        ((struct o_10014220_v6 *)t18)->f_2d610 = (uintptr_t)c_1014a330;
        g_1057844c = (uint8_t)0u;
        eax = t18;
        edx = t17;
    }
    *out_edx = edx;
    return eax;
L_1014a2fb:;
    self->f_59 = (uint8_t)0u;
    goto L_1014a2fe;
}

#undef menu_menu_levmeri

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_levmeri2_OnCreate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_levmeri2_OnCreate((struct o_1014a2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
