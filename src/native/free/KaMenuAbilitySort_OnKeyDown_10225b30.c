/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySort_OnKeyDown_10225b30.h"

uint32_t KaMenuAbilitySort_OnKeyDown(unsigned char *self, uint32_t in_df, uint32_t in_eax)
{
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

    if (xi_ld32(self + (100)) == 0u)
    {
        eax = in_eax;
        goto L_10225b79;
    }
    edx = xi_ld32(self + (100));
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = xi_ld32(self + (104));
        goto L_10225b79;
    }
    if ((int32_t)xi_ld32(self + (48)) < 0)
    {
        eax = xi_ld32(self + (48));
        goto L_10225b79;
    }
    eax = xi_ld32(self + (48));
    if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_10225b79;
    if (eax * 8u + xi_ld32(self + (32)) == 0u)
    {
        eax = eax * 8u + xi_ld32(self + (32));
        goto L_10225b79;
    }
    eax = eax * 8u + xi_ld32(self + (32));
    ecx = xi_ld32(self + (32));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edi = edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x20u + 0xcu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u) goto L_10225b79;
    edx = edx + t1 * 0x20u + 4u;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (6)) == 0xffffu) goto L_10225b79;
    return (eax & 0xffffff00u) | 1u;
L_10225b79: ;
    return eax & 0xffffff00u;
    return eax;
}
