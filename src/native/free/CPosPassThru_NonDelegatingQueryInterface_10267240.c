/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_NonDelegatingQueryInterface_10267240.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

uint32_t CPosPassThru_NonDelegatingQueryInterface(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x10267030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10267030;
    case 0x1026704au: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1026704a;
    case 0x1026705fu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1026705f;
    case 0x10267248u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10267248;
    case 0x10267250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10267250;
    case 0x10267272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10267272;
    case 0x10267283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10267283;
    default: break;
    }
E_10267240:
    if (arg_0xc != 0u)
    {
        eax = arg_0xc;
        goto L_10267250;
    }
E_10267248:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_10267030: ;
E_10267030:
    t4 = arg_0x8;
    esi = t4;
    edi = 0x1033eeb8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t4;
        goto L_1026705f;
    }
E_1026704a:
    t5 = arg_0xc;
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = GetInterface(arg1 - 4u, t5, (pnx_esp - 0xcu));
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_1026705f: ;
E_1026705f:
    arg_0x8 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 0u;
    return (CUnknown_NonDelegatingQueryInterface(arg_0x4, arg_0x8, arg_0xc, pnx_esp, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_10267250: ;
E_10267250:
    t1 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    esi = t1;
    edi = 0x1033e878u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = t1;
        goto L_10267283;
    }
    edx = t1;
E_10267272:
    *out_eax = arg1 - 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = GetInterface(arg1 - 8u, eax, (pnx_esp - 0xcu));
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10267283: ;
E_10267283:
    arg_0xc = (uint32_t)(eax);
    arg_0x8 = (uint32_t)(edx);
    goto L_10267030;
    return eax;
}
