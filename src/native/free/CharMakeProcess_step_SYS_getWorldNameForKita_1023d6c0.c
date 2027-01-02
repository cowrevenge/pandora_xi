/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CharMakeProcess_step_SYS_getWorldNameForKita_1023d6c0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "fn_103149e0_103149e0.h"

void CharMakeProcess_step_SYS_getWorldNameForKita(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1023d6dcu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-232)); in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-232)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_1023d6dc;
    case 0x1023d6e3u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-232)); in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-232)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_1023d6e3;
    case 0x1023d6e8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-232)); in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-232)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_1023d6e8;
    case 0x1023d6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d6f3;
    case 0x1023d71cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d71c;
    case 0x1023d720u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d720;
    case 0x1023d736u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d736;
    case 0x1023d73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d73d;
    case 0x1023d74eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d74e;
    case 0x1023d757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d757;
    case 0x1023d76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d76d;
    case 0x1023d783u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d783;
    case 0x1023d7bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d7ba;
    case 0x1023d7e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d7e2;
    case 0x1023d841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023d841;
    case 0x1023d859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d859;
    case 0x1023d864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d864;
    case 0x1023d86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d86a;
    case 0x1023d877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d877;
    case 0x1023d89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d89f;
    case 0x1023d8adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_1023d8ad;
    case 0x1023d906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); goto E_1023d906;
    default: break;
    }

    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_edi));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint8_t)((uint8_t)arg1));
    if ((uint32_t)(int8_t)arg1 == 0u) goto L_1023d6e8;
    E_1023d6dc: ;
    if ((uint32_t)(int8_t)arg1 != 1u)
    {
        loc_dc = in_ebx;
        loc_e0 = in_ebp;
        loc_e4 = in_esi;
        loc_e8 = in_edi;
        goto L_1023d906;
    }
    E_1023d6e3: ;
    eax = (uint32_t)(int8_t)arg1 - 1u;
    edx = in_edx;
    ebx = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_ebp;
    loc_e4 = in_esi;
    loc_e8 = in_edi;
L_1023d8ad: ;
    E_1023d8ad: ;
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xeu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x10669018u));
    YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xeu, eax);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0x1038838cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x51u), (uint8_t)(1u));
    *out_ebx = ebx;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xf8u), 0x1038838cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-236), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(arg2));
    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), arg2, arg3, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0xf4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(1u));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    loc_e8 = xi_ld32(pnx_sp0 + (-232));
L_1023d906: ;
    E_1023d906: ;
    *out_ebx = loc_dc;
    *out_esi = loc_e4;
    *out_edi = loc_e8;
    *out_ebp = loc_e0;
    return;
L_1023d6e8: ;
    E_1023d6e8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5cu));
    edx = in_edx;
    ebx = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_ebp;
    loc_e4 = in_esi;
    loc_e8 = in_edi;
    loc_d8 = (uint32_t)(uintptr_t)(self) + 0x5cu;
L_1023d6f3: ;
    E_1023d6f3: ;
    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebx + 1u));
    xi_st32(XI_PTR(unsigned char *, loc_d8), (uint32_t)(0xffffffffu));
    *out_eax = loc_d8;
    { pnx_callee_eax = (*out_eax); t1 = (NT_NT_SYS_getWorldNameForKita((XI_GLOBAL(uint32_t, 0x103601bcu)), ebx + 1u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    esi = t1;
    edi = 0x103881b8u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        ebx = ebx + 1u;
    }
    else
    {
        ebx = ebx + 1u;
    E_1023d71c: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 1u)));
    }
    E_1023d720: ;
    t2 = xi_ld32(pnx_sp0 + (-216)) + 0xd4u;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t2));
    if ((int32_t)ebx < 200)
    {
        edx = 0u;
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_d8 = t2;
        goto L_1023d6f3;
    }
    E_1023d736: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) > 0) goto L_1023d74e;
    E_1023d73d: ;
    t3 = xi_ld32(pnx_sp0 + (-232));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x51u), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-220));
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = t3;
    *out_ebp = xi_ld32(pnx_sp0 + (-224));
    return;
L_1023d74e: ;
    E_1023d74e: ;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(1u));
    eax = 1u;
    edx = 0u;
    loc_d8 = 1u;
L_1023d757: ;
    E_1023d757: ;
    xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (NT_NT_SYS_getWorldNameForKita((XI_GLOBAL(uint32_t, 0x103601bcu)), eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
        ebx = t4;
    E_1023d76d: ;
        esi = ebx;
        edi = 0x103881b8u;
        ecx = 8u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
    E_1023d783: ;
            *out_eax = 0u;
            t6 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0xecu), out_edx);
            t7 = xi_divs(t6, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            t8 = xi_mods(t6, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            t9 = t8 + (XI_GLOBAL(uint32_t, 0x10669020u));
            XI_GLOBAL(uint32_t, 0x10669020u) = (uint32_t)(t9);
            t10 = xi_divs(t9, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            t11 = xi_mods(t9, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            XI_GLOBAL(uint32_t, 0x10669020u) = (uint32_t)(t11);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t11 * 0xd4u + 0x5cu)) < 0)
            {
                edx = t11;
                goto L_1023d7e2;
            }
            edx = t11;
L_1023d7ba: ;
    E_1023d7ba: ;
            XI_GLOBAL(uint32_t, 0x10669020u) = (uint32_t)(edx + 1u);
            t12 = xi_divs(edx + 1u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            t13 = xi_mods(edx + 1u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
            XI_GLOBAL(uint32_t, 0x10669020u) = (uint32_t)(t13);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t13 * 0xd4u + 0x5cu)) >= 0)
            {
                edx = t13;
                goto L_1023d7ba;
            }
            edx = t13;
L_1023d7e2: ;
    E_1023d7e2: ;
            esi = ebx;
            edi = edx * 0xd4u + (uint32_t)(uintptr_t)(self) + 0x60u;
            ecx = 0x32u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x10669020u)) * 0xd4u + 0x128u), (uint8_t)(0u));
            t14 = xi_ld32(pnx_sp0 + (-216));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x10669020u)) * 0xd4u + 0x5cu), (uint32_t)(t14));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x10669020u)) * 0xd4u + 0x12cu), (uint32_t)(0u));
        }
    }
    E_1023d841: ;
    t15 = xi_ld32(pnx_sp0 + (-216)) + 1u;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t15));
    if ((int32_t)(t15 - 1u) < 200)
    {
        eax = t15;
        edx = t15 - 1u;
        loc_d8 = t15;
        goto L_1023d757;
    }
    eax = t15;
    edx = t15 - 1u;
    E_1023d859: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) <= 1)
    {
        ebx = 1u;
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
    }
    else
    {
    E_1023d864: ;
        eax = (uint32_t)(uintptr_t)(self) + 0x130u;
        ebx = 1u;
L_1023d86a: ;
    E_1023d86a: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x70u)))
        {
            edx = (XI_GLOBAL(uint32_t, 0x10669080u));
        }
        else
        {
    E_1023d877: ;
            esi = eax;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-212));
            ecx = 0x35u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            esi = (uint32_t)(uintptr_t)(self) + 0x5cu;
            edi = eax;
            ecx = 0x35u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-212));
            edi = (uint32_t)(uintptr_t)(self) + 0x5cu;
            ecx = 0x35u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            edx = (uint32_t)(uintptr_t)(self) + 0x5cu;
        }
    E_1023d89f: ;
        if ((int32_t)(ebx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)))
        {
            eax = eax + 0xd4u;
            ebx = ebx + 1u;
            goto L_1023d86a;
        }
        eax = eax + 0xd4u;
        ebx = ebx + 1u;
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
    }
    goto L_1023d8ad;
    return;
}
