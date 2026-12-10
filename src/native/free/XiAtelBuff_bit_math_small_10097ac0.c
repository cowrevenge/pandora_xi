/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_10097ac0.h"

uint32_t XiAtelBuff_bit_math_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    eax = 0u;
L_10097ac6: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b630u + eax * 8u)) == arg1)
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b630u + eax * 8u));
        goto L_10097adb;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b630u + eax * 8u));
    if ((int32_t)(eax + 1u) < 10)
    {
        eax = eax + 1u;
        goto L_10097ac6;
    }
    *out_edx = edx;
    return 0u;
L_10097adb: ;
    *out_edx = edx;
    return 0x1035b630u + eax * 8u;
    return eax;
}
