/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"

uint32_t BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
if ((int32_t)arg2 < (int8_t)xi_ld8(XI_PTRP(unsigned char *, arg1 + (uint32_t)(uintptr_t)(self) + 4u))) goto L_1015b258;
    return 0u;
L_1015b258: ;
    return xi_ld32(XI_PTRP(unsigned char *, arg1 * 0x50u + arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x10u));
    return 0u;
}
