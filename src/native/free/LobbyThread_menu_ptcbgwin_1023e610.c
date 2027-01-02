/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e610 */
#define XI_TYPED
#include "LobbyThread_menu_ptcbgwin_1023e610.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "DoLicenseWindow_1023e220.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus_1023db40.h"
#include "PatchStartProc_1023e800.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmScheduler_LoadAndExecute_wrapper_1023e5f0.h"
#include "YmScheduler_LoadAndExecute_wrapper_a_1023e5d0.h"
#include "lobby_wait_eight_frames_1023e550.h"

uintptr_t LobbyThread_menu_ptcbgwin(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1023e610_11 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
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
    uint32_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e619;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e62d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e68a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e68f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e694;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e698;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e6a3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e6ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e6c6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e6dc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e6e5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e730;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e75e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e768;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e76d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e772;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e777;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e77c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e781;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e786;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e7a3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e7a7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e7ad;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e7af;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023e7c4;
        default:
            break;
    }
    if ((*((uint32_t *)&g_10668c78.a_0[0].p_39c)) == 0u)
    {
        goto L_1023e62d;
    }
    eax = *((uint32_t *)&g_10668c78.a_0[0].p_39c);
E_1023e619:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-4) YmScheduler_LoadAndExecute_wrapper_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (XI_AT(-4) lobby_wait_eight_frames((*out_eax), out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (XI_AT(-4) lobby_wait_eight_frames((*out_eax), out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_1023e6c6:;
E_1023e6c6:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = 1u;
        t27 = (XI_AT(-24) IwNetLoginPhase(0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 1u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((int32_t)t27) < 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1023e730;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_1023e6dc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = IwLoadCharInfo(0u, &pnx_callee_eax, out_ecx, out_edx);
    t31 = ((void *)(*out_ecx));
    t32 = (*out_edx);
    if (t30 != 0u)
    {
        eax = t30;
        edx = t32;
        goto L_1023e75e;
    }
    eax = t30;
    ecx = (uintptr_t)t31;
    edx = t32;
E_1023e6e5:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t33 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7au, (*out_edx), 8u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t34 = ((void *)(*out_ecx));
    t35 = (*out_edx);
    *out_ecx = (uintptr_t)t34;
    *out_edx = t35;
    t36 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7bu, (*out_edx), 8u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t37 = ((void *)(*out_ecx));
    t38 = (*out_edx);
    *out_ecx = (uintptr_t)t37;
    *out_edx = t38;
    t39 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7cu, (*out_edx), 8u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t40 = ((void *)(*out_ecx));
    t41 = (*out_edx);
    *out_ecx = (uintptr_t)t40;
    *out_edx = t41;
    t42 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7du, (*out_edx), 8u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t43 = ((void *)(*out_ecx));
    t44 = (*out_edx);
    *out_ecx = (uintptr_t)t43;
    *out_edx = t44;
    t45 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7eu, (*out_edx), 8u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t46 = ((void *)(*out_ecx));
    t47 = (*out_edx);
    *out_ecx = (uintptr_t)t46;
    *out_edx = t47;
    t48 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7fu, (*out_edx), 8u, 0x7fu, &pnx_callee_eax, out_ecx, out_edx);
    t49 = ((void *)(*out_ecx));
    t50 = (*out_edx);
    *out_ecx = (uintptr_t)t49;
    *out_edx = t50;
    t51 = StringPageDestroyAll(((void *)(*out_ecx)), 0xd9u, (*out_edx), 8u, 0xd9u, &pnx_callee_eax, out_ecx, out_edx);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_ecx = t52;
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t54 = ((XI_AT(-64) Iw_show_menu_and_wait(t51, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
L_1023e730:;
E_1023e730:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t73 = ((XI_AT(-4) PatchStartProc(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    *out_edx = t75;
    {
        pnx_callee_eax = (*out_eax);
        t76 = ((XI_AT(-4) YmScheduler_LoadAndExecute_wrapper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t77 = (*out_edx);
    *out_edx = t77;
    t78 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388404), (*out_esi), out_edx));
    t79 = (*out_edx);
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
L_1023e62d:;
E_1023e62d:;
    t10 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t10)->f_14 = 0xffffffffu;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = 0x10u;
    *out_eax = t10;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388404), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103883f0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-4) YmScheduler_LoadAndExecute_wrapper_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (XI_AT(-4) lobby_wait_eight_frames((*out_eax), out_ecx, out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    (XI_AT(-4) lobby_wait_eight_frames((*out_eax), out_ecx, out_edx));
    t22 = (*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_1023e694;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
E_1023e68a:;
    if (ecx == 2u)
    {
        goto L_1023e698;
    }
E_1023e68f:;
    if (ecx == 3u)
    {
        goto L_1023e698;
    }
L_1023e694:;
E_1023e694:;
    if (ecx == 0)
    {
        goto L_1023e6a3;
    }
L_1023e698:;
E_1023e698:;
    eax = ((struct o_10005a40_v6973 *)g_10388338)->f_4;
    edx = g_10388338;
L_1023e6ab:;
E_1023e6ab:;
    t23 = g_103601bc;
    ((struct o_10013ad0_v21 *)t23)->f_a8_4 = eax;
    *out_eax = eax;
    *out_ecx = t23;
    *out_edx = edx;
    {
        l_4.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-8) DoLicenseWindow(reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 1u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_1023e730;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_1023e6c6;
L_1023e6a3:;
E_1023e6a3:;
    eax = ((struct o_10005a40_v6973 *)g_10388338)->f_0;
    edx = g_10388338;
    goto L_1023e6ab;
L_1023e75e:;
E_1023e75e:;
    ecx = 0u;
    edi = g_10456a28;
L_1023e768:;
E_1023e768:;
    if (ecx == 5u)
    {
        goto L_1023e7a7;
    }
E_1023e76d:;
    if (ecx == 6u)
    {
        goto L_1023e7a7;
    }
E_1023e772:;
    if (ecx == 7u)
    {
        goto L_1023e7a7;
    }
E_1023e777:;
    if (ecx == 8u)
    {
        goto L_1023e7a7;
    }
E_1023e77c:;
    if (ecx == 9u)
    {
        goto L_1023e7a7;
    }
E_1023e781:;
    if (ecx == 0xau)
    {
        goto L_1023e7a7;
    }
    cf = (uint32_t)ecx < 0xau;
    pf = PARITY((uint8_t)((uint32_t)ecx - 0xau));
    zf = ecx == 0xau;
    sf = ((int32_t)((uint32_t)ecx - 0xau)) < 0;
    of = (((uint32_t)ecx ^ 0xau) & ((uint32_t)ecx ^ ((uint32_t)ecx - 0xau))) >> 0x1fu;
E_1023e786:;
    if ((((uint32_t)((struct o_1023e610_v521 *)edi)->f_10 & (1u << ((uint32_t)ecx & 0x1fu))) != 0u) == (((1u << ((uint32_t)ecx & 0x1fu)) & (uint32_t)((struct o_1023e610_v521 *)edi)->f_14) != 0u))
    {
        eax = ((1u << ((uint32_t)ecx & 0x1fu)) & 0xffffff00u) | (((uint32_t)((struct o_1023e610_v521 *)edi)->f_10 & (1u << ((uint32_t)ecx & 0x1fu))) != 0u);
        edx = ((uint32_t)((struct o_1023e610_v521 *)edi)->f_14 & 0xffffff00u) | (((1u << ((uint32_t)ecx & 0x1fu)) & (uint32_t)((struct o_1023e610_v521 *)edi)->f_14) != 0u);
        goto L_1023e7a7;
    }
    eax = ((1u << ((uint32_t)ecx & 0x1fu)) & 0xffffff00u) | (((uint32_t)((struct o_1023e610_v521 *)edi)->f_10 & (1u << ((uint32_t)ecx & 0x1fu))) != 0u);
    edx = ((uint32_t)((struct o_1023e610_v521 *)edi)->f_14 & 0xffffff00u) | (((1u << ((uint32_t)ecx & 0x1fu)) & (uint32_t)((struct o_1023e610_v521 *)edi)->f_14) != 0u);
    esi = (uint32_t)((struct o_1023e610_v521 *)edi)->f_10 & (1u << ((uint32_t)ecx & 0x1fu));
E_1023e7a3:;
    if (esi == 0)
    {
        goto L_1023e7af;
    }
L_1023e7a7:;
E_1023e7a7:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 14)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1023e768;
    }
    ecx = (uint32_t)ecx + 1u;
E_1023e7ad:;
L_1023e7c4:;
E_1023e7c4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t63 = ((XI_AT(-12) PatchStartProc(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    *out_ecx = t64;
    *out_edx = t65;
    (XI_AT(-12) LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus((*out_ecx), (*out_edi), (*out_esi), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t66 = 0u;
    t67 = (*out_ecx);
    t68 = (*out_edx);
    *out_edx = t68;
    {
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-12) YmScheduler_LoadAndExecute_wrapper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_edx);
    *out_edx = t70;
    t71 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388404), (*out_esi), out_edx));
    t72 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1023e7af:;
E_1023e7af:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t57 = StringPageDestroyAll(((void *)(*out_ecx)), 0xd7u, (*out_edx), 8u, 0xd7u, &pnx_callee_eax, out_ecx, out_edx);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_ecx = t58;
    *out_edx = t59;
    {
        pnx_callee_eax = (*out_eax);
        t60 = ((XI_AT(-24) Iw_show_menu_and_wait(t57, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
    goto L_1023e7c4;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_menu_ptcbgwin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) LobbyThread_menu_ptcbgwin(((a0) == 0x1023e619u ? 1u : (a0) == 0x1023e62du ? 2u : (a0) == 0x1023e68au ? 3u : (a0) == 0x1023e68fu ? 4u : (a0) == 0x1023e694u ? 5u : (a0) == 0x1023e698u ? 6u : (a0) == 0x1023e6a3u ? 7u : (a0) == 0x1023e6abu ? 8u : (a0) == 0x1023e6c6u ? 9u : (a0) == 0x1023e6dcu ? 10u : (a0) == 0x1023e6e5u ? 11u : (a0) == 0x1023e730u ? 12u : (a0) == 0x1023e75eu ? 13u : (a0) == 0x1023e768u ? 14u : (a0) == 0x1023e76du ? 15u : (a0) == 0x1023e772u ? 16u : (a0) == 0x1023e777u ? 17u : (a0) == 0x1023e77cu ? 18u : (a0) == 0x1023e781u ? 19u : (a0) == 0x1023e786u ? 20u : (a0) == 0x1023e7a3u ? 21u : (a0) == 0x1023e7a7u ? 22u : (a0) == 0x1023e7adu ? 23u : (a0) == 0x1023e7afu ? 24u : (a0) == 0x1023e7c4u ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (struct o_1023e610_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
