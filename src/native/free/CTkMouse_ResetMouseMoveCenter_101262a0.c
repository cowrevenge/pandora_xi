/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101262a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"

void CTkMouse_ResetMouseMoveCenter(unsigned char *self)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
    t2 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    xi_st32(self + (56), (uint32_t)(t1));
    t4 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) >> 0x1fu)) >> 1u);
    xi_st32(self + (60), (uint32_t)(t4));
    return;
}
