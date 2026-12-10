/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026de5a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLL_do_MarkState3_a_1026de5a.h"
#include "FontGlyphCache_MarkState3_1026db44.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLL_do_MarkState3_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeacu))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099aeacu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1099aeacu));
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t2 = (FontGlyphCache_MarkState3(t1, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t4;
    t5 = (perror_fragment(0u), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
