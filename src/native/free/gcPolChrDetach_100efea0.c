/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolChrDetach_100efea0.h"

uint32_t gcPolChrDetach(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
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
;
    switch (pnx_entry)
    {
    case 0x100efec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100efec6;
    case 0x100efecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100efecd;
    case 0x100efed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100efed4;
    case 0x100efee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100efee5;
    case 0x100efefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100efefa;
    case 0x100eff03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100eff03;
    case 0x100eff0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100eff0e;
    default: break;
    }
E_100efea0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (79532), (uint32_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-112)));
    t2 = pnx_gcall(0x1030ffe1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100efec6:
    if ((int32_t)eax < 0)
    {
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
E_100efecd:
    if (!(xi_ld8(pnx_sp0 + (-104)) & 1u))
    {
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
E_100efed4:
    t4 = xi_ld32(pnx_sp0 + (-88));
    if ((t4 & 0x8000u) == 0u)
    {
        edx = 0u;
        esi = 0xffffffffu;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100eff03;
    }
    eax = t4 & 0x8000u;
    ecx = t4;
    zf = (t4 & 0x8000u) == 0u;
    sf = (int32_t)(t4 & 0x8000u) < 0;
E_100efee5:
    t5 = xi_ld32(pnx_sp0 + (-84));
    edx = t5;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    { /* shrd ecx, edx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = ecx, b = edx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); ecx = (uint32_t)(r); } } }
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ecx & 0x3fu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx >> 0x10u;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t6 = pnx_gcall(0x1031002eu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ecx & 0x3fu));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100efefa:
    if ((int32_t)eax >= 0)
    {
        esi = eax;
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_100eff0e;
    }
    esi = eax;
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
L_100eff03: ;
E_100eff03:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(esi));
L_100eff0e: ;
E_100eff0e:
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_edx = edx;
    return esi;
    return eax;
}
