/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_c_inner_step_10100e40.h"

void item_parse_augments_inner_step_c_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    eax = 0u;
    ecx = arg1 + 0x1ccu;
L_10100e4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10100e5d;
    if ((int32_t)(eax + 1u) < 5)
    {
        eax = eax + 1u;
        ecx = ecx + 0xcu;
        goto L_10100e4d;
    }
    return;
L_10100e5d: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103628f9u + (uint16_t)arg2 * 4u));
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 0xcu + 0x1c8u), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, 0x103628fau + (uint16_t)arg2 * 4u)) >> 4u;
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 0xcu + 0x1ccu), (uint32_t)(t2));
    t3 = (uint16_t)arg3 * 5u;
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 0xcu + 0x1d0u), (uint32_t)(t3));
    return;
}
