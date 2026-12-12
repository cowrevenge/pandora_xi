/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_do_next_char_to_sq_wrapper_10217480.h"

void mojishadow_do_next_char_to_sq_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (15));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(self + (14));
    t3 = ((t1 & 0xffff0000u) | (uint8_t)arg3) * 0xeu;
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10216d30u)(arg1, arg2, t3, t2, t1, 0x80808080u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
