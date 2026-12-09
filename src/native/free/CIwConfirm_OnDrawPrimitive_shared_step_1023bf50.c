/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023bf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"

void CIwConfirm_OnDrawPrimitive_shared_step(uint32_t arg1)
{
uint32_t ecx;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 16)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(0x10u));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (4)) < (int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x10u))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)(ecx - 0x10u)));
        ecx = ecx - 0x10u;
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) < 16)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(0x10u));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) >= (int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - 0x10u))
    {
        ecx = (ecx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u)));
        xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)((uint16_t)(ecx - 0x10u)));
    }
    return;
}
