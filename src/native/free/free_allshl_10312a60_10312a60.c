/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_allshl_10312a60_10312a60.h"

uint32_t free_allshl_10312a60(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if ((uint8_t)(uintptr_t)(self) >= 0x40u) goto L_10312a7a;
    if ((uint8_t)(uintptr_t)(self) >= 0x20u) goto L_10312a70;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    cf = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) < 0x20u);
    pf = (uint32_t)(uintptr_t)(PARITY((uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u)));
    zf = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u) == 0u);
    sf = (uint32_t)(uintptr_t)((int8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u) < 0);
    of = (uint32_t)(uintptr_t)((((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) ^ 0x20u) & ((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) ^ (uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u))) >> 7u);
    { /* shld edx, eax, cl */ { unsigned c = (unsigned)((uint8_t)ecx) & 31u; if (c) { uint32_t a = edx, b = eax, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edx = (uint32_t)(r); } } }
    *out_edx = edx;
    return eax << (ecx & 0x1fu);
L_10312a70: ;
    *out_edx = (uint32_t)(uintptr_t)(in_eax << ((uint32_t)(uintptr_t)(self) & 0x1fu));
    return 0u;
L_10312a7a: ;
    *out_edx = 0u;
    return 0u;
    return eax;
}
