/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenuSubA_OnKeyDown_1013f5a0.h"

void CTkLootMenuSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1013f5b4;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_1013f5ca;
    }
    xi_st8(self + (24), (uint8_t)(3u));
    (uint32_t)(int16_t)arg1 - 6u; return;
L_1013f5b4: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1013f5c6;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        goto L_1013f5ca;
    }
    xi_st8(self + (24), (uint8_t)(2u));
    (uint32_t)(int16_t)arg2 - 2u; return;
L_1013f5c6: ;
    xi_st8(self + (24), (uint8_t)(1u));
    eax = (uint32_t)(int16_t)arg2 - 1u;
L_1013f5ca: ;
    return;
}
