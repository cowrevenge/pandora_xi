/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_menu_ptcbgwin_1023e610.h"
#include "DoLicenseWindow_1023e220.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus_1023db40.h"
#include "PatchStartProc_1023e800.h"
#include "YmScheduler_LoadAndExecute_wrapper_1023e5f0.h"
#include "YmScheduler_LoadAndExecute_wrapper_a_1023e5d0.h"
#include "lobby_wait_eight_frames_1023e550.h"

uint32_t LobbyThread_menu_ptcbgwin(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t cf;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1023e619u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e619;
    case 0x1023e62du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e62d;
    case 0x1023e68au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e68a;
    case 0x1023e68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e68f;
    case 0x1023e694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e694;
    case 0x1023e698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e698;
    case 0x1023e6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e6a3;
    case 0x1023e6abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e6ab;
    case 0x1023e6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e6c6;
    case 0x1023e6dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e6dc;
    case 0x1023e6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e6e5;
    case 0x1023e730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e730;
    case 0x1023e75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e75e;
    case 0x1023e768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e768;
    case 0x1023e76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e76d;
    case 0x1023e772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e772;
    case 0x1023e777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e777;
    case 0x1023e77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e77c;
    case 0x1023e781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e781;
    case 0x1023e786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e786;
    case 0x1023e7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e7a3;
    case 0x1023e7a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e7a7;
    case 0x1023e7adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e7ad;
    case 0x1023e7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e7af;
    case 0x1023e7c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023e7c4;
    default: break;
    }
E_1023e610:
    if ((XI_GLOBAL(uint32_t, 0x10669014u)) == 0u) goto L_1023e62d;
    eax = (XI_GLOBAL(uint32_t, 0x10669014u));
E_1023e619:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YmScheduler_LoadAndExecute_wrapper_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (lobby_wait_eight_frames(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (lobby_wait_eight_frames(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_1023e6c6: ;
E_1023e6c6:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = IwNetLoginPhase(1u, 1u, 0u, 0u, 0u, esi, zf, 0u, 0u, edi, esi, (pnx_esp - 0x18u), 1u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((int32_t)t27 < 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1023e730;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_1023e6dc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t30 = IwLoadCharInfo(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 != 0u)
    {
        eax = t30;
        edx = t32;
        goto L_1023e75e;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_1023e6e5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t33 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 8u, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7bu, 0u, pnx_esp, 8u, 0x7bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_ecx = t37;
    *out_edx = t38;
    pnx_esp = pnx_sp0_src - 0x10u;
    t39 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7cu, 0u, pnx_esp, 8u, 0x7cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    *out_ecx = t40;
    *out_edx = t41;
    pnx_esp = pnx_sp0_src - 0x18u;
    t42 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7du, 0u, pnx_esp, 8u, 0x7du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_ecx = t43;
    *out_edx = t44;
    pnx_esp = pnx_sp0_src - 0x20u;
    t45 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7eu, 0u, pnx_esp, 8u, 0x7eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    *out_edx = t47;
    pnx_esp = pnx_sp0_src - 0x28u;
    t48 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7fu, 0u, pnx_esp, 8u, 0x7fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_ecx = t49;
    *out_edx = t50;
    pnx_esp = pnx_sp0_src - 0x30u;
    t51 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd9u, 0u, pnx_esp, 8u, 0xd9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_ecx = t52;
    *out_edx = t53;
    pnx_esp = pnx_sp0_src - 0x38u;
    t54 = (Iw_show_menu_and_wait(t51, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
L_1023e730: ;
E_1023e730:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t73 = (PatchStartProc((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    *out_edx = t75;
    t76 = (YmScheduler_LoadAndExecute_wrapper((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t77 = (*out_edx);
    *out_edx = t77;
    t78 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388404u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883f0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
L_1023e62d: ;
E_1023e62d:
    t10 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t10) + (20), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x10u));
    *out_eax = t10;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388404u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x10388404u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103883f0u, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x103883f0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    t16 = (YmScheduler_LoadAndExecute_wrapper_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (lobby_wait_eight_frames(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    (lobby_wait_eight_frames(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        goto L_1023e694;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_1023e68a:
    if (ecx == 2u) goto L_1023e698;
E_1023e68f:
    if (ecx == 3u) goto L_1023e698;
L_1023e694: ;
E_1023e694:
    if (ecx == 0u) goto L_1023e6a3;
L_1023e698: ;
E_1023e698:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10388338u))) + (4));
    edx = (XI_GLOBAL(uint32_t, 0x10388338u));
L_1023e6ab: ;
E_1023e6ab:
    t23 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(XI_PTR(unsigned char *, t23) + (168), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t23;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = (DoLicenseWindow(in_ebx, (*out_edi), (*out_esi), zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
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
L_1023e6a3: ;
E_1023e6a3:
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10388338u)) + (0));
    edx = (XI_GLOBAL(uint32_t, 0x10388338u));
    goto L_1023e6ab;
L_1023e75e: ;
E_1023e75e:
    ecx = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x10456a28u));
L_1023e768: ;
E_1023e768:
    if (ecx == 5u) goto L_1023e7a7;
E_1023e76d:
    if (ecx == 6u) goto L_1023e7a7;
E_1023e772:
    if (ecx == 7u) goto L_1023e7a7;
E_1023e777:
    if (ecx == 8u) goto L_1023e7a7;
E_1023e77c:
    if (ecx == 9u) goto L_1023e7a7;
E_1023e781:
    if (ecx == 0xau) goto L_1023e7a7;
    cf = ecx < 0xau;
    pf = PARITY((uint8_t)(ecx - 0xau));
    zf = ecx == 0xau;
    sf = (int32_t)(ecx - 0xau) < 0;
    of = ((ecx ^ 0xau) & (ecx ^ ecx - 0xau)) >> 0x1fu;
E_1023e786:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 1u << (ecx & 0x1fu)) != 0u == ((1u << (ecx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, edi) + (20))) != 0u))
    {
        eax = (1u << (ecx & 0x1fu) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 1u << (ecx & 0x1fu)) != 0u;
        edx = (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) & 0xffffff00u) | (1u << (ecx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, edi) + (20))) != 0u;
        goto L_1023e7a7;
    }
    eax = (1u << (ecx & 0x1fu) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 1u << (ecx & 0x1fu)) != 0u;
    edx = (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) & 0xffffff00u) | (1u << (ecx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, edi) + (20))) != 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 1u << (ecx & 0x1fu);
E_1023e7a3:
    if (esi == 0u) goto L_1023e7af;
L_1023e7a7: ;
E_1023e7a7:
    if ((int32_t)(ecx + 1u) < 14)
    {
        ecx = ecx + 1u;
        goto L_1023e768;
    }
    ecx = ecx + 1u;
E_1023e7ad:
L_1023e7c4: ;
E_1023e7c4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t63 = (PatchStartProc((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    *out_ecx = t64;
    *out_edx = t65;
    t66 = (LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus(ecx, edi, esi, 0u, 0u, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), 0u);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    *out_edx = t68;
    t69 = (YmScheduler_LoadAndExecute_wrapper((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t70 = (*out_edx);
    *out_edx = t70;
    t71 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388404u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883f0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1023e7af: ;
E_1023e7af:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t57 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd7u, 0u, pnx_esp, 8u, 0xd7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_ecx = t58;
    *out_edx = t59;
    pnx_esp = pnx_sp0_src - 0x10u;
    t60 = (Iw_show_menu_and_wait(t57, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
    goto L_1023e7c4;
    return eax;
}
