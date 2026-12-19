/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100effa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolAttachedHandleGet2_100effa0.h"

uint32_t gcPolAttachedHandleGet2(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
;
    switch (pnx_entry)
    {
    case 0x100effc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100effc8;
    case 0x100effcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100effcf;
    case 0x100effe1u: eax = (*out_eax); ecx = (*out_ecx); zf = in_zf; sf = in_sf; goto E_100effe1;
    case 0x100efff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100efff3;
    default: break;
    }
E_100effa0:
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (79532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    *out_eax = t1;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-104)));
    t2 = pnx_gcall(0x1030ffe1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100efff3;
    }
    eax = t2;
    edx = t3;
E_100effc8:
    if (!(xi_ld8(pnx_sp0 + (-104)) & 1u)) goto L_100efff3;
E_100effcf:
    t4 = xi_ld32(pnx_sp0 + (-88));
    if ((t4 & 0x8000u) == 0u)
    {
        eax = t4;
        edx = 0u;
        goto L_100efff3;
    }
    eax = t4;
    zf = (t4 & 0x8000u) == 0u;
    sf = (int32_t)(t4 & 0x8000u) < 0;
E_100effe1:
    t5 = xi_ld32(pnx_sp0 + (-84));
    ecx = t5;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    { /* shrd eax, ecx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = eax, b = ecx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
    *out_edx = 0u;
    return eax & 0x3fu;
L_100efff3: ;
E_100efff3:
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
