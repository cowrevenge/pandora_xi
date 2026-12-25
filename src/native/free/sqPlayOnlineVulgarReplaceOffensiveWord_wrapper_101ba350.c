/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba350.h"
#include "sqPlayOnlineVulgarReplaceOffensiveWord_10310577.h"

uint32_t sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x101ba357u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba357;
    case 0x101ba35eu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba35e;
    case 0x101ba378u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba378;
    case 0x101ba37du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba37d;
    default: break;
    }
E_101ba350:
    if (xi_ld32(self + (4)) == 0u)
    {
E_101ba357:
        if (xi_ld32(self + (8)) != 0u)
        {
            edx = xi_ld32(self + (8));
E_101ba35e:
            edi = arg1;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t1 = ~ecx - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            (sqPlayOnlineVulgarReplaceOffensiveWord(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
E_101ba378: ;
        }
    }
E_101ba37d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
