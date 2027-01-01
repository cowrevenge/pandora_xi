/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136870 */
#define XI_TYPED
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"

uintptr_t CTkSpoolMsgBase_PresetEventMessageMode(struct o_10136870_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t esi;
    int64_t q1;
    int64_t q3;
    uint32_t t2;
    uint32_t t4;
    self->f_48 = (uint8_t)((uint8_t)arg1);
    if (((int16_t)arg2) >= 0)
    {
        esi = arg2;
    }
    else
    {
        q1 = (int64_t)cow_muls(0x51eb851fu, (((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2))) * ((uint32_t)((int16_t)arg2)));
        t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 5u);
        esi = 0xffffff50u - (t2 + (t2 >> 0x1fu));
    }
    if (((int16_t)arg3) >= 0)
    {
        eax = arg3;
    }
    else
    {
        q3 = (int64_t)cow_muls(0x51eb851fu, (((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) * ((uint32_t)((int16_t)arg3)));
        t4 = (uint32_t)(((int32_t)cow_qhi(q3)) >> 5u);
        eax = 0xffffffe0u - (t4 + (t4 >> 0x1fu));
    }
    self->f_4a = (uint16_t)((uint16_t)esi);
    self->f_4c = (uint16_t)((uint16_t)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgBase_PresetEventMessageMode(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
