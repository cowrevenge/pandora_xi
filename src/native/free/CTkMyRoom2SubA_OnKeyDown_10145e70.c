/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2SubA_OnKeyDown_10145e70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YmSePlayBeep_10037c50.h"
#include "item_bag_window_open_101dae10.h"
#include "item_bag_window_open_by_container_101daf70.h"

void CTkMyRoom2SubA_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10145e7bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145e7b;
    case 0x10145e94u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145e94;
    case 0x10145e9eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145e9e;
    case 0x10145eaeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145eae;
    case 0x10145eb8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145eb8;
    case 0x10145ebfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_10145ebf;
    case 0x10145ecbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10145ecb;
    case 0x10145eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10145ecc;
    case 0x10145edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10145edc;
    case 0x10145ee4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_10145ee4;
    case 0x10145ef3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145ef3;
    case 0x10145f01u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_10145f01;
    case 0x10145f12u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f12;
    case 0x10145f23u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f23;
    case 0x10145f34u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f34;
    case 0x10145f45u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f45;
    case 0x10145f56u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f56;
    case 0x10145f67u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f67;
    case 0x10145f78u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f78;
    case 0x10145f89u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f89;
    case 0x10145f9au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145f9a;
    case 0x10145fabu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145fab;
    case 0x10145fbcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145fbc;
    case 0x10145fcdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145fcd;
    case 0x10145fd7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145fd7;
    case 0x10145fdeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_10145fde;
    case 0x10145ff0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10145ff0;
    case 0x10146001u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_10146001;
    case 0x10146015u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10146015;
    case 0x10146026u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10146026;
    case 0x10146037u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10146037;
    case 0x10146048u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10146048;
    case 0x10146059u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10146059;
    case 0x1014606au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014606a;
    case 0x1014607bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014607b;
    case 0x1014608cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014608c;
    case 0x1014609du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014609d;
    case 0x101460aeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101460ae;
    case 0x101460bfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101460bf;
    case 0x101460cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101460cd;
    default: break;
    }
E_10145e70:
    if (arg_0x4 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | arg_0x4;
        goto L_10145e94;
    }
E_10145e7b:
    t1 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t1, in_edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10145e94: ;
E_10145e94:
    if ((uint16_t)eax != 5u)
    {
        edx = in_edx;
        goto L_101460cd;
    }
E_10145e9e:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = (uint32_t)(int16_t)arg_0x8;
        goto L_10145fcd;
    }
    eax = (uint32_t)(int16_t)arg_0x8;
E_10145eae:
    if (eax - 1u > 0xeu)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101460cd;
    }
    eax = eax - 1u;
E_10145eb8:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101460d0u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10145ebfu: goto L_10145ebf;
    case 0x10145ee4u: goto L_10145ee4;
    case 0x10145ef3u: goto L_10145ef3;
    case 0x10145f01u: goto L_10145f01;
    case 0x10145f12u: goto L_10145f12;
    case 0x10145f23u: goto L_10145f23;
    case 0x10145f34u: goto L_10145f34;
    case 0x10145f45u: goto L_10145f45;
    case 0x10145f56u: goto L_10145f56;
    case 0x10145f67u: goto L_10145f67;
    case 0x10145f78u: goto L_10145f78;
    case 0x10145f89u: goto L_10145f89;
    case 0x10145f9au: goto L_10145f9a;
    case 0x10145fabu: goto L_10145fab;
    case 0x10145fbcu: goto L_10145fbc;
    default: XI_TRAP(0x10145eb8u, "switch");
    }
    return;
L_10145ebf: ;
E_10145ebf:
    ecx = (XI_GLOBAL(uint32_t, 0x10663760u));
    loc_4 = 0u;
    loc_8 = 0u;
    loc_c = 1u;
L_10145ecb: ;
E_10145ecb:
    edx = in_edx;
    loc_10 = ecx;
L_10145ecc: ;
E_10145ecc:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t48 = item_bag_window_open(0u, loc_10, loc_c, loc_8, loc_4, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 != 0u)
    {
        eax = t48;
        edx = t50;
        goto L_101460cd;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
E_10145edc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t51 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    *out_edx = t52;
    return;
L_10145ee4: ;
E_10145ee4:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = (XI_GLOBAL(uint32_t, 0x10663778u));
    loc_4 = 0u;
    loc_8 = 0u;
    loc_c = 9u;
    loc_10 = (XI_GLOBAL(uint32_t, 0x10663778u));
    goto L_10145ecc;
L_10145ef3: ;
E_10145ef3:
    eax = (XI_GLOBAL(uint32_t, 0x10663768u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = 0u;
    loc_8 = 0u;
    loc_c = 2u;
    loc_10 = (XI_GLOBAL(uint32_t, 0x10663768u));
    goto L_10145ecc;
L_10145f01: ;
E_10145f01:
    ecx = (XI_GLOBAL(uint32_t, 0x10663764u));
    loc_4 = 0u;
    loc_8 = 0x101dadd0u;
    loc_c = 4u;
    goto L_10145ecb;
L_10145f12: ;
E_10145f12:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = item_bag_window_open_by_container((*out_ecx), 5u, 1u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    return;
L_10145f23: ;
E_10145f23:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = item_bag_window_open_by_container((*out_ecx), 6u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    return;
L_10145f34: ;
E_10145f34:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = item_bag_window_open_by_container((*out_ecx), 7u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    return;
L_10145f45: ;
E_10145f45:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = item_bag_window_open_by_container((*out_ecx), 8u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return;
L_10145f56: ;
E_10145f56:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = item_bag_window_open_by_container((*out_ecx), 0xau, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return;
L_10145f67: ;
E_10145f67:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = item_bag_window_open_by_container((*out_ecx), 0xbu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return;
L_10145f78: ;
E_10145f78:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = item_bag_window_open_by_container((*out_ecx), 0xcu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return;
L_10145f89: ;
E_10145f89:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = item_bag_window_open_by_container((*out_ecx), 0xdu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_10145f9a: ;
E_10145f9a:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = item_bag_window_open_by_container((*out_ecx), 0xeu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_10145fab: ;
E_10145fab:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = item_bag_window_open_by_container((*out_ecx), 0xfu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_10145fbc: ;
E_10145fbc:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = item_bag_window_open_by_container((*out_ecx), 0x10u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_10145fcd: ;
E_10145fcd:
    if (eax - 1u > 0xdu)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101460cd;
    }
    eax = eax - 1u;
E_10145fd7:
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x1014610cu + eax * 4u));
    switch (t25 - XI_RD)
    {
    case 0x10145fdeu: goto L_10145fde;
    case 0x10145ff0u: goto L_10145ff0;
    case 0x10146001u: goto L_10146001;
    case 0x10146015u: goto L_10146015;
    case 0x10146026u: goto L_10146026;
    case 0x10146037u: goto L_10146037;
    case 0x10146048u: goto L_10146048;
    case 0x10146059u: goto L_10146059;
    case 0x1014606au: goto L_1014606a;
    case 0x1014607bu: goto L_1014607b;
    case 0x1014608cu: goto L_1014608c;
    case 0x1014609du: goto L_1014609d;
    case 0x101460aeu: goto L_101460ae;
    case 0x101460bfu: goto L_101460bf;
    default: XI_TRAP(0x10145fd7u, "switch");
    }
    return;
L_10145fde: ;
E_10145fde:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = (XI_GLOBAL(uint32_t, 0x10663760u));
    loc_4 = 1u;
    loc_8 = 0u;
    loc_c = 1u;
    loc_10 = (XI_GLOBAL(uint32_t, 0x10663760u));
    goto L_10145ecc;
L_10145ff0: ;
E_10145ff0:
    eax = (XI_GLOBAL(uint32_t, 0x10663778u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = 1u;
    loc_8 = 0u;
    loc_c = 9u;
    loc_10 = (XI_GLOBAL(uint32_t, 0x10663778u));
    goto L_10145ecc;
L_10146001: ;
E_10146001:
    ecx = (XI_GLOBAL(uint32_t, 0x10663764u));
    loc_4 = 1u;
    loc_8 = 0x101dadd0u;
    loc_c = 4u;
    goto L_10145ecb;
L_10146015: ;
E_10146015:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t46 = item_bag_window_open_by_container((*out_ecx), 5u, 1u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_edx);
    *out_edx = t47;
    return;
L_10146026: ;
E_10146026:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t44 = item_bag_window_open_by_container((*out_ecx), 6u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    *out_edx = t45;
    return;
L_10146037: ;
E_10146037:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t42 = item_bag_window_open_by_container((*out_ecx), 7u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_edx);
    *out_edx = t43;
    return;
L_10146048: ;
E_10146048:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t40 = item_bag_window_open_by_container((*out_ecx), 8u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    *out_edx = t41;
    return;
L_10146059: ;
E_10146059:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t38 = item_bag_window_open_by_container((*out_ecx), 0xau, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    *out_edx = t39;
    return;
L_1014606a: ;
E_1014606a:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t36 = item_bag_window_open_by_container((*out_ecx), 0xbu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_edx = t37;
    return;
L_1014607b: ;
E_1014607b:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t34 = item_bag_window_open_by_container((*out_ecx), 0xcu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    *out_edx = t35;
    return;
L_1014608c: ;
E_1014608c:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t32 = item_bag_window_open_by_container((*out_ecx), 0xdu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    *out_edx = t33;
    return;
L_1014609d: ;
E_1014609d:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = item_bag_window_open_by_container((*out_ecx), 0xeu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    *out_edx = t31;
    return;
L_101460ae: ;
E_101460ae:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t28 = item_bag_window_open_by_container((*out_ecx), 0xfu, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    return;
L_101460bf: ;
E_101460bf:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t26 = item_bag_window_open_by_container((*out_ecx), 0x10u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
L_101460cd: ;
E_101460cd:
    *out_edx = edx;
    return;
}
