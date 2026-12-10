/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_band_bits_cost_102d0cd0.h"

uint32_t atrac3_enc_band_bits_cost(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + arg1 * 4u));
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10344bf4u + xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3)) * 4u)) * t1 + 0x3cu;
    ecx = arg2 + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + arg1 * 4u)) >> 2u) * 4u;
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10344bd8u + xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3)) * 4u));
    ebx = arg2 + (uint32_t)((int32_t)t1 >> 2u) * 4u + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + arg1 * 4u)) >> 2u) * 4u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3 + 0x80u)) - xi_ld32(XI_PTR(unsigned char *, 0x10344c10u + xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3)) * 4u));
L_102d0d22: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >= (int32_t)esi)
    {
        ecx = ecx + 4u;
    }
    else
    {
        ecx = ecx + 4u;
        eax = eax - edx;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >= (int32_t)esi)
    {
        ecx = ecx + 4u;
    }
    else
    {
        ecx = ecx + 4u;
        eax = eax - edx;
    }
    if (ecx < ebx) goto L_102d0d22;
    return eax;
    return eax;
}
