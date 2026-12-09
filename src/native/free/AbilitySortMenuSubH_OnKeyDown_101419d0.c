/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101419d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubH_OnKeyDown_101419d0.h"

void AbilitySortMenuSubH_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101419f7;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_10141a10;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (89), (uint8_t)(1u));
    t1 = (XI_GLOBAL(uint32_t, 0x10621940u));
    xi_st8(XI_PTR(unsigned char *, t1) + (89), (uint8_t)(1u));
    *out_edx = t1;
    return;
L_101419f7: ;
    if ((uint16_t)arg2 != 1u) goto L_10141a09;
    xi_st32(self + (36), (uint32_t)(1u));
    return;
L_10141a09: ;
    xi_st32(self + (36), (uint32_t)(2u));
    eax = 1u;
L_10141a10: ;
    return;
}
