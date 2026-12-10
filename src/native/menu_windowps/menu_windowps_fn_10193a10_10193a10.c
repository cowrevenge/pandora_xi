/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10193a10_10193a10.h"

uint32_t menu_windowps_fn_10193a10(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    if ((int32_t)arg1 >= 32)
    {
        eax = 1u;
        ecx = arg1 - 0x20u;
        cf = arg1 - 0x20u < arg1;
        pf = PARITY((uint8_t)(arg1 - 0x20u));
        zf = arg1 == 0x20u;
        sf = (int32_t)(arg1 - 0x20u) < 0;
        of = ((arg1 ^ arg1 - 0x20u) & (arg1 - 0x20u ^ 0xffffffe0u)) >> 0x1fu;
    }
    else
    {
        eax = 0u;
        ecx = arg1;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
    *out_edx = 1u << (ecx & 0x1fu);
    return (eax & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) & 1u << (ecx & 0x1fu)) != 0u;
    return eax;
}
