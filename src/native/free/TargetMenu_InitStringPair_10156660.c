/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_InitStringPair_10156660.h"
#include "text_is_vowel_102589b0.h"

void TargetMenu_InitStringPair(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(arg2));
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(self + (16), (uint32_t)(arg3));
    t1 = ~ecx - 1u;
    xi_st32(self + (12), (uint32_t)(t1));
    edi = arg3;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    xi_st32(self + (20), (uint32_t)(t2));
    if (arg1 > 3u) goto L_101566c6;
    ecx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x101566ccu + arg1 * 4u));
    switch (t3 - XI_RD)
    {
    case 0x101566a0u: goto L_101566a0;
    case 0x101566adu: goto L_101566ad;
    case 0x101566bau: goto L_101566ba;
    default: XI_TRAP(0x10156699u, "switch");
    }
    return;
L_101566a0: ;
    xi_st32(self + (24), (uint32_t)(0u));
    return;
L_101566ad: ;
    xi_st32(self + (24), (uint32_t)(1u));
    return;
L_101566ba: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), arg2, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (24), (uint32_t)(t4));
L_101566c6: ;
    return;
}
