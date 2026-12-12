/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Event_Wait_101b9550.h"

uint32_t Event_Wait(unsigned char *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(self + (4));
    *out_eax = arg1;
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))))(t1, t1, arg1);
    t3 = (t2 != 0xffffffffu) * 2u - 1u;
    *out_edx = t3;
    return t3;
    return 0u;
}
