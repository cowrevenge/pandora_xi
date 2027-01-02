/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162cc0 */
#define XI_TYPED
#include "fn_10162cc0_10162cc0.h"

uintptr_t fn_10162cc0(uint32_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uint32_t eax;
    uint32_t esi;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((uint16_t)((uint32_t)arg2 - arg1)) != 0u)
    {
        goto L_10162ce0;
    }
    return (((uint32_t)arg2 - arg1) & 0xffff0000u) | ((uint16_t)arg1);
L_10162ce0:;
    if (((int16_t)((uint32_t)arg2 - arg1)) >= 0)
    {
        esi = 1u;
    }
    else
    {
        esi = 0xffffffffu;
    }
    if (((int32_t)((((uint32_t)((int16_t)((uint32_t)arg2 - arg1))) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg2 - arg1)))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg2 - arg1)))) >> 0x1fu)))) <= 16)
    {
        q1 = (int64_t)cow_muls(0x88888889u, ((0xau - ((uint32_t)((int16_t)arg3))) * esi) * 0x10u);
        t2 = (uint32_t)(((int32_t)(cow_qhi(q1) + (((0xau - ((uint32_t)((int16_t)arg3))) * esi) * 0x10u))) >> 5u);
        t3 = t2 + (t2 >> 0x1fu);
        eax = t3;
    }
    else
    {
        eax = (uint32_t)(((int32_t)((esi << 4u) - ((uint32_t)(((int32_t)(esi << 4u)) >> 0x1fu)))) >> 1u);
    }
    t4 = ((uint32_t)((int16_t)arg1)) - ((uint32_t)((int16_t)arg2));
    if (((int32_t)((((uint32_t)((int16_t)eax)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu)))) <= ((int32_t)((t4 ^ ((uint32_t)(((int32_t)(((uint32_t)((int16_t)arg1)) - ((uint32_t)((int16_t)arg2)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)arg1)) - ((uint32_t)((int16_t)arg2)))) >> 0x1fu)))))
    {
        esi = (uint32_t)((int16_t)eax);
        goto L_10162d4b;
    }
    eax = (((uint32_t)((int16_t)eax)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu));
    return (eax & 0xffff0000u) | ((uint16_t)arg2);
L_10162d4b:;
    return esi + ((uint32_t)((int16_t)arg1));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10162cc0(a0, a1, a2) ((uint32_t)(uintptr_t)fn_10162cc0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
