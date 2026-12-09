/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101612a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_SetItem_shared_step_101612a0.h"

uint32_t menu_do_SetItem_shared_step(unsigned char *self, uint32_t arg1)
{
uint32_t ecx;

    if (xi_ld32(self + (28)) == 0u) goto L_101612c1;
    ecx = xi_ld32(self + (28));
    if ((uint8_t)arg1 >= 0x20u) goto L_101612c1;
    return ecx + (uint8_t)arg1 * 0x44u;
L_101612c1: ;
    return 0u;
    return 0u;
}
