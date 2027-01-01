/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacro_setName_101a1940.h"

uint32_t FsMacro_setName(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t *out_edx)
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

    if (arg1 != 0u) goto L_101a1952;
    *out_edx = (uint32_t)(uintptr_t)(self);
    return 0xffffffffu;
L_101a1952: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u <= 8u) goto L_101a196c;
    *out_edx = (uint32_t)(uintptr_t)(self);
    return 0xffffffffu;
L_101a196c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x176u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au), (uint8_t)(0u));
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self) + 0x172u;
L_101a1982: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 0x172u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_101a1982;
    }
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x172u - arg1;
    return 1u;
}
