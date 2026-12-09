/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fefa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_routine_100fefa0.h"

uint32_t item_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if ((uint16_t)arg1 == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if ((uint16_t)arg1 == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100feff6;
    }
    if (arg2 == 0x13u)
    {
        eax = arg2 - 0x13u;
        goto L_100feff3;
    }
    if (arg2 - 0x13u == 8u)
    {
        eax = arg2 - 0x1bu;
        goto L_100feff3;
    }
    if (arg2 - 0x1bu != 2u)
    {
        eax = arg2 - 0x1du;
        goto L_100feff6;
    }
    eax = arg2 - 0x1du;
L_100feff3: ;
    return (eax & 0xffffff00u) | 1u;
L_100feff6: ;
    return eax & 0xffffff00u;
    return eax;
}
