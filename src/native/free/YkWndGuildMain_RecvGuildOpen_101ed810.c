/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_RecvGuildOpen_101ed810.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "fn_10312031_10312031.h"
#include "gcZoneActIndex_100fc2e0.h"

uint32_t YkWndGuildMain_RecvGuildOpen(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x118u;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t loc_104;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ed828u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed828;
    case 0x101ed835u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed835;
    case 0x101ed838u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed838;
    case 0x101ed84au: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed84a;
    case 0x101ed851u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed851;
    case 0x101ed85cu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed85c;
    case 0x101ed869u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed869;
    case 0x101ed8a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8a5;
    case 0x101ed8b7u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8b7;
    case 0x101ed8beu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8be;
    case 0x101ed8c9u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8c9;
    case 0x101ed8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8ce;
    case 0x101ed8d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8d9;
    case 0x101ed8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8df;
    case 0x101ed8e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8e5;
    case 0x101ed8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed8e7;
    case 0x101ed8efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101ed8ef;
    case 0x101ed8fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101ed8fa;
    case 0x101ed900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101ed900;
    case 0x101ed902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101ed902;
    case 0x101ed906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101ed906;
    case 0x101ed94fu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed94f;
    case 0x101ed962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed962;
    case 0x101ed96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed96e;
    case 0x101ed978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed978;
    case 0x101ed982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed982;
    case 0x101ed9bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed9bb;
    case 0x101ed9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101ed9c4;
    default: break;
    }
E_101ed810:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        goto L_101ed94f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
E_101ed828:
    if (eax == 1u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106636acu));
        goto L_101ed8b7;
    }
    eax = eax - 1u;
    ecx = (XI_GLOBAL(uint32_t, 0x106636acu));
E_101ed835:
    if (eax == 1u) goto L_101ed84a;
E_101ed838:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(6u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = arg3;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 6u, 0u);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return t2 & 0xffffff00u;
L_101ed84a: ;
E_101ed84a:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u) goto L_101ed85c;
E_101ed851:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        edx = arg3;
        goto L_101ed9bb;
    }
L_101ed85c: ;
E_101ed85c:
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) & 0x7fffffffu) >= 8)
    {
        edx = arg3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) & 0x7fffffffu;
E_101ed869:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = arg3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax, 0u, pnx_esp, 0x10u, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1au));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0xau));
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x108u;
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1au, 0u, pnx_esp, 0xau, 0x1au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        pnx_esp = pnx_sp0_src - 0xfcu;
        t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t7, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
        CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, cf, in_df, in_ebp, in_ebx, in_edi, edx, 0u, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
        t10 = (*out_edx);
        ecx = (XI_GLOBAL(uint32_t, 0x106636acu));
        edx = t10;
    }
E_101ed8a5:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(6u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 6u, 0u);
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_101ed8b7: ;
E_101ed8b7:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u) goto L_101ed8c9;
E_101ed8be:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        edx = arg3;
        goto L_101ed9bb;
    }
L_101ed8c9: ;
E_101ed8c9:
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_101ed8ce: ;
E_101ed8ce:
    if ((edx & 1u << (ecx & 0x1fu)) != 0u) goto L_101ed8e5;
E_101ed8d9:
    if ((int32_t)(ecx + 1u) < 24)
    {
        cf = ecx + 1u < 0x18u;
        pf = PARITY((uint8_t)(ecx - 0x17u));
        zf = ecx == 0x17u;
        sf = (int32_t)(ecx - 0x17u) < 0;
        of = ((ecx + 1u ^ 0x18u) & (ecx + 1u ^ ecx - 0x17u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_101ed8ce;
    }
E_101ed8df:
    eax = xi_ld32(pnx_sp0 + (-260));
L_101ed8e7: ;
E_101ed8e7:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    if ((int32_t)eax >= 24)
    {
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_101ed906;
    }
    ecx = eax;
    cf = eax < 0x18u;
    pf = PARITY((uint8_t)(eax - 0x18u));
    zf = eax == 0x18u;
    sf = (int32_t)(eax - 0x18u) < 0;
    of = ((eax ^ 0x18u) & (eax ^ eax - 0x18u)) >> 0x1fu;
L_101ed8ef: ;
E_101ed8ef:
    if ((edx & 1u << (ecx & 0x1fu)) == 0u) goto L_101ed902;
E_101ed8fa:
    if ((int32_t)(ecx + 1u) < 24)
    {
        cf = ecx + 1u < 0x18u;
        pf = PARITY((uint8_t)(ecx - 0x17u));
        zf = ecx == 0x17u;
        sf = (int32_t)(ecx - 0x17u) < 0;
        of = ((ecx + 1u ^ 0x18u) & (ecx + 1u ^ ecx - 0x17u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_101ed8ef;
    }
E_101ed900:
    loc_104 = xi_ld32(pnx_sp0 + (-260));
L_101ed906: ;
E_101ed906:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_104));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = loc_104;
    pnx_esp = pnx_sp0_src - 0x110u;
    t14 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x19u, 0u, pnx_esp, 0xau, 0x19u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t15 = (*out_ecx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t14, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x108u;
    t17 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, cf, in_df, in_ebp, in_ebx, in_edi, edx, 0u, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(6u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106636acu)) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106636acu)) + (0));
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x106636acu))), 6u, 0u);
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_101ed8e5: ;
E_101ed8e5:
    eax = ecx;
    goto L_101ed8e7;
L_101ed902: ;
E_101ed902:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(ecx));
    loc_104 = ecx;
    goto L_101ed906;
L_101ed94f: ;
E_101ed94f:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x20000u));
    *out_eax = eax;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t21 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        edx = t23;
        goto L_101ed9c4;
    }
    ecx = t22;
    edx = t23;
E_101ed962:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_101ed9c4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_101ed96e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u) goto L_101ed9c4;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (196));
E_101ed978:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t24 = (gcZoneActIndex((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_edx);
    if ((uint16_t)t24 == 0u)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        eax = t24;
E_101ed982:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1038206cu));
        t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (4));
        t27 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
        t28 = (XI_GLOBAL(uint32_t, 0x106636acu));
        xi_st32(XI_PTR(unsigned char *, t28) + (20), (uint32_t)(t26));
        t29 = xi_ld32(XI_PTR(unsigned char *, t27) + (8));
        xi_st32(XI_PTR(unsigned char *, t28) + (24), (uint32_t)(t29));
        t30 = xi_ld32(XI_PTR(unsigned char *, t27) + (12));
        xi_st32(XI_PTR(unsigned char *, t28) + (28), (uint32_t)(t30));
        *out_eax = t30;
        *out_edx = t29;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
        t31 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038206cu, 1u, 0u, in_edi, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1038206cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
L_101ed9bb: ;
E_101ed9bb:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101ed9c4: ;
E_101ed9c4:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t33 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 3u, in_af, cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, of, pf, sf, zf, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t34;
    return t33 & 0xffffff00u;
    return eax;
}
