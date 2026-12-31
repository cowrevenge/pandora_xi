/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_do_OnLButtonDown_10160a70.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_OnCalc_forward_helper_10222df0.h"
#include "CTkMenuMng_OnCalc_inner_step_1021edc0.h"
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "CTkMenuMng_OnLButtonDown_10125360.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "FaqHelp_Update_1021c4c0.h"
#include "KaCompassDraw_1021ed90.h"
#include "KaCompass_set_left_1021ee00.h"
#include "Menu_GetPanelByte0D_1021ede0.h"
#include "magic_get_spell_recast_1022b290.h"

uint32_t CTkMenuMng_do_OnLButtonDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10160a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10160a8d;
    case 0x10160a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10160a96;
    case 0x10160abbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160abb;
    case 0x10160ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160ac0;
    case 0x10160acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160aca;
    case 0x10160acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160acf;
    case 0x10160ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160ad9;
    case 0x10160adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160ade;
    case 0x10160ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160ae8;
    case 0x10160aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160aed;
    case 0x10160af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160af7;
    case 0x10160afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160afc;
    case 0x10160b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b06;
    case 0x10160b0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b0b;
    case 0x10160b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b15;
    case 0x10160b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b1a;
    case 0x10160b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b24;
    case 0x10160b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b29;
    case 0x10160b33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b33;
    case 0x10160b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b38;
    case 0x10160b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b42;
    case 0x10160b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b47;
    case 0x10160b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b51;
    case 0x10160b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b56;
    case 0x10160b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b60;
    case 0x10160b65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b65;
    case 0x10160b6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b6f;
    case 0x10160b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b74;
    case 0x10160b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b7e;
    case 0x10160b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b83;
    case 0x10160b8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b8d;
    case 0x10160b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b92;
    case 0x10160b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160b9c;
    case 0x10160ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160ba1;
    case 0x10160babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10160bab;
    case 0x10160bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160bb4;
    case 0x10160bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160bbf;
    case 0x10160bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160bcd;
    case 0x10160be1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10160be1;
    case 0x10160c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c17;
    case 0x10160c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c21;
    case 0x10160c2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c2c;
    case 0x10160c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c3a;
    case 0x10160c4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c4e;
    case 0x10160c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160c57;
    default: break;
    }
E_10160a70:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = (CTkMenuMng_OnLButtonDown(0u, XI_CAST(unsigned char *, t1), in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        ecx = t2;
        edx = t3;
        goto L_10160a96;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    ecx = t2;
    edx = t3;
E_10160a8d:
    if (eax != 0x70u)
    {
        loc_c = in_esi;
        goto L_10160bab;
    }
L_10160a96: ;
E_10160a96:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = KaCompassDraw(0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = FaqHelp_Update(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = FaqHelp_Update(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10666e34u)) == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t9;
E_10160abb:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t10 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10160ac0:
    if ((XI_GLOBAL(uint32_t, 0x10666e38u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e38u));
E_10160aca:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t12 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_10160acf:
    if ((XI_GLOBAL(uint32_t, 0x10666e3cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e3cu));
E_10160ad9:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t14 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_10160ade:
    if ((XI_GLOBAL(uint32_t, 0x10666e40u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e40u));
E_10160ae8:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t16 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_10160aed:
    if ((XI_GLOBAL(uint32_t, 0x10666e44u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e44u));
E_10160af7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t18 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_10160afc:
    if ((XI_GLOBAL(uint32_t, 0x10666e48u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e48u));
E_10160b06:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t20 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10160b0b:
    if ((XI_GLOBAL(uint32_t, 0x10666e4cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e4cu));
E_10160b15:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t22 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10160b1a:
    if ((XI_GLOBAL(uint32_t, 0x10666e50u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
E_10160b24:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t24 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_10160b29:
    if ((XI_GLOBAL(uint32_t, 0x10666e54u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e54u));
E_10160b33:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t26 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
E_10160b38:
    if ((XI_GLOBAL(uint32_t, 0x10666e58u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e58u));
E_10160b42:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t28 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
E_10160b47:
    if ((XI_GLOBAL(uint32_t, 0x10666e5cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
E_10160b51:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t30 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_10160b56:
    if ((XI_GLOBAL(uint32_t, 0x10666e60u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e60u));
E_10160b60:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t32 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_10160b65:
    if ((XI_GLOBAL(uint32_t, 0x10666e64u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e64u));
E_10160b6f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t34 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
E_10160b74:
    if ((XI_GLOBAL(uint32_t, 0x10666e68u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
E_10160b7e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t36 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10160b83:
    if ((XI_GLOBAL(uint32_t, 0x10666e6cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
E_10160b8d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t38 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
E_10160b92:
    if ((XI_GLOBAL(uint32_t, 0x10666e70u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
E_10160b9c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t40 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
    }
E_10160ba1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t43 = magic_get_spell_recast(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = (CTkMenuMng_OnCalc_forward_helper(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10160bab: ;
E_10160bab:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t49 = (Menu_GetPanelByte0D((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 != 0u)
    {
        eax = t49;
        ecx = t50;
        edx = t51;
        goto L_10160c17;
    }
    eax = t49;
    edx = t51;
E_10160bb4:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10160c17;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10160bbf:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t52 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((uint8_t)t52 != 0u)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        goto L_10160c17;
    }
    eax = t52;
    edx = t54;
E_10160bcd:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t55 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 4u, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 != 0u)
    {
        eax = t55;
        ecx = t56;
        edx = t57;
        goto L_10160c17;
    }
    eax = t55;
E_10160be1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x58u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x2au));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = (uint32_t)(uintptr_t)(CTkMenuMng_fn_101602f0((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x1cu), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x58u));
    *out_eax = 0x58u;
    *out_edx = t59;
    t60 = (KaCompass_set_left(t58, 0x58u), 0u);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t62;
    return CTkMenuMng_OnCalc_inner_step(t60, (uint32_t *)(uintptr_t)(out_edx));        
L_10160c17: ;
E_10160c17:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t63 = (Menu_GetPanelByte0D((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t64 = (*out_edx);
    if (t63 != 3u)
    {
        eax = t63;
        edx = t64;
        goto L_10160c57;
    }
    eax = t63;
    edx = t64;
E_10160c21:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10160c4e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10160c2c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t65 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if ((uint8_t)t65 != 0u)
    {
        eax = t65;
        ecx = t66;
        edx = t67;
        goto L_10160c4e;
    }
    eax = t65;
    edx = t67;
E_10160c3a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t68 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 4u, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((uint8_t)t68 == 0u)
    {
        eax = t68;
        edx = t70;
        goto L_10160c57;
    }
    eax = t68;
    ecx = t69;
    edx = t70;
L_10160c4e: ;
E_10160c4e:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return CTkMenuMng_OnCalc_shared_step(eax, (uint32_t *)(uintptr_t)(out_edx));        
L_10160c57: ;
E_10160c57:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
