/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ApplyEffectFlags_10271610.h"

void StAvatar_ApplyEffectFlags(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    if (((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0x10u) == 0u)
    {
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1099b0d8u)));
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1099b0d8u)));
        eax = 1u;
    }
    if ((ecx & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
    }
    if (eax != 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10271650u)((XI_GLOBAL(uint32_t, 0x1099b0e4u)), (XI_GLOBAL(uint32_t, 0x1099b0ecu)), eax, arg1);
    }
    return;
}
