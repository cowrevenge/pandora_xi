/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103152d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_aullshr_103152d0_103152d0.h"

uint32_t free_aullshr_103152d0(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if ((uint8_t)(uintptr_t)(self) >= 0x40u) goto L_103152ea;
    if ((uint8_t)(uintptr_t)(self) >= 0x20u) goto L_103152e0;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    cf = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) < 0x20u);
    pf = (uint32_t)(uintptr_t)(PARITY((uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u)));
    zf = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u) == 0u);
    sf = (uint32_t)(uintptr_t)((int8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u) < 0);
    of = (uint32_t)(uintptr_t)((((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) ^ 0x20u) & ((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) ^ (uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) - 0x20u))) >> 7u);
    { /* shrd eax, edx, cl */ { unsigned c = (unsigned)((uint8_t)ecx) & 31u; if (c) { uint32_t a = eax, b = edx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
    *out_edx = edx >> (ecx & 0x1fu);
    return eax;
L_103152e0: ;
    *out_edx = 0u;
    return (uint32_t)(uintptr_t)(in_edx >> ((uint32_t)(uintptr_t)(self) & 0x1fu));
L_103152ea: ;
    *out_edx = 0u;
    return 0u;
    return eax;
}
