/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_string_scan_small_a_10067e10.h"

uint32_t script_string_scan_small_a(unsigned char *self, uint32_t arg1, uint32_t in_df)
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

    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if ((int32_t)t1 > 0)
    {
        ecx = t1;
        edi = t1;
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
        edx = 0u;
L_10067e2d: ;
        if (xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) == (uint8_t)ecx)
        {
            eax = edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0x20u));
        }
        if ((int32_t)(edx + 1u) < (int32_t)edi)
        {
            edx = edx + 1u;
            goto L_10067e2d;
        }
    }
    return (uint32_t)(uintptr_t)(self);
}
