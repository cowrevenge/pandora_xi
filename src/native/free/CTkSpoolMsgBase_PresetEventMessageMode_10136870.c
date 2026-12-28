/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"

uint32_t CTkSpoolMsgBase_PresetEventMessageMode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax = 0u;
    uint32_t esi;
    int64_t q1;
    int64_t q3;
    uint32_t t2;
    uint32_t t4;

    xi_st8(self + (72), (uint8_t)((uint8_t)arg1));
    if ((int16_t)arg2 >= 0)
    {
        esi = arg2;
    }
    else
    {
        q1 = (int64_t)cow_muls(0x51eb851fu, ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u))) * (uint32_t)(int16_t)arg2);
        t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 5u);
        esi = 0xffffff50u - (t2 + (t2 >> 0x1fu));
    }
    if ((int16_t)arg3 >= 0)
    {
        eax = arg3;
    }
    else
    {
        q3 = (int64_t)cow_muls(0x51eb851fu, ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u))) * (uint32_t)(int16_t)arg3);
        t4 = (uint32_t)((int32_t)cow_qhi(q3) >> 5u);
        eax = 0xffffffe0u - (t4 + (t4 >> 0x1fu));
    }
    xi_st16(self + (74), (uint16_t)((uint16_t)esi));
    xi_st16(self + (76), (uint16_t)((uint16_t)eax));
    return (uint32_t)(eax);
}
