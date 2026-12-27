/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW__InputCB_shared_step_10109540.h"

uint32_t FaqWndMainW__InputCB_shared_step(unsigned char *self, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    if (xi_ld32(self + (4)) == 0u) goto L_1010955d;
    eax = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010955d;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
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
    return t1;
L_1010955d: ;
    return 0u;
    return eax;
}
