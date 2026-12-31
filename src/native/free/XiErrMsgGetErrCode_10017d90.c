/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiErrMsgGetErrCode_10017d90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "sqPlayOnlineGetFixedFormResourceString_103118b7.h"

uint32_t XiErrMsgGetErrCode(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x10017da3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017da3;
    case 0x10017db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017db9;
    case 0x10017dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017dbc;
    case 0x10017dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017dc9;
    case 0x10017dd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017dd1;
    case 0x10017dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017dd9;
    case 0x10017de7u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017de7;
    case 0x10017decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017dec;
    case 0x10017df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017df0;
    case 0x10017dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017dfe;
    case 0x10017e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017e02;
    case 0x10017e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017e18;
    case 0x10017e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10017e1d;
    default: break;
    }
E_10017d90:
    edi = 0x10456c18u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ~ecx - 1u;
E_10017da3:
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (sqPlayOnlineGetFixedFormResourceString(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t1 = (*out_edx);
        edx = t1;
E_10017db9: ;
    }
E_10017dbc:
    if (arg1 == 0xcf1u) goto L_10017e1d;
E_10017dc9:
    if (arg1 == 0xcfau) goto L_10017e1d;
E_10017dd1:
    if (arg1 == 0xd07u) goto L_10017e1d;
E_10017dd9:
    if ((XI_GLOBAL(uint32_t, 0x10350988u)) == 0x270fu)
    {
        edx = 0u;
        goto L_10017dfe;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10350988u));
E_10017de7:
    ecx = 0x10350988u;
    edx = 0u;
L_10017dec: ;
E_10017dec:
    if (eax == arg1) goto L_10017e02;
E_10017df0:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) != 0x270fu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
        ecx = ecx + 0x10u;
        edx = edx + 1u;
        goto L_10017dec;
    }
    edx = edx + 1u;
L_10017dfe: ;
E_10017dfe:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10017e02: ;
E_10017e02:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10350994u + edx * 0x10u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10350990u + edx * 0x10u));
    *out_eax = t2;
    *out_edx = edx << 4u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t2, 0u, pnx_esp, t3, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10017e18:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10017e1d: ;
E_10017e1d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x10456c18u;
    return eax;
}
