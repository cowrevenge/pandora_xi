/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100181d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_error_message_show_ok_menu_100181d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "fn_10312031_10312031.h"

void pol_error_message_show_ok_menu(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20cu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_204;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100181e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_100181e9;
    case 0x100181f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100181f7;
    case 0x10018205u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018205;
    case 0x1001824au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001824a;
    case 0x10018254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018254;
    case 0x1001825eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_1001825e;
    default: break;
    }
E_100181d0:
    t1 = (arg1 ^ (uint32_t)((int32_t)arg1 >> 0x1fu)) - (uint32_t)((int32_t)arg1 >> 0x1fu);
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(7u));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x1fu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x204u);
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0u, 0u, pnx_esp, 7u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_204 = xi_ld32(pnx_sp0 + (-516));
E_100181e9:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1f8u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), eax, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    ecx = t5;
E_100181f7:
    if (arg2 == 0u)
    {
        edx = arg2;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
E_10018205:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t6 = (XI_GLOBAL(uint16_t, 0x10350e4cu));
        xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t6));
        t7 = ecx;
        edi = arg2;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t8 = edi - ~ecx;
        t9 = ecx;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t10 = edi;
        esi = t8;
        edi = t10 - 1u;
        ecx = ~t9 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ~t9 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = ~t9;
        ebx = xi_ld32(pnx_sp0 + (-516));
        esi = xi_ld32(pnx_sp0 + (-520));
        edi = xi_ld32(pnx_sp0 + (-524));
    }
E_1001824a:
    if ((XI_GLOBAL(uint32_t, 0x10668ff8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u));
E_10018254:
        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x200u;
        (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        edx = t11;
    }
E_1001825e:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return;
}
