/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"

uint32_t DmsgText_do_sjis_read_char_shared_step(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
if ((uint16_t)arg2 >= 0x80u) goto L_1011daf7;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)arg2));
    return 1u;
L_1011daf7: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)(arg2 >> 8u)));
    *out_edx = (uint8_t)(arg2 >> 8u);
    return 2u;
    return 0u;
}
