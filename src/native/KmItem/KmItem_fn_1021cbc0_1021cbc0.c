/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021cbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021cbc0_1021cbc0.h"

uint32_t KmItem_fn_1021cbc0(struct KmItem *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u) goto L_1021cbce;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_1021cbce: ;
    *out_edx = (uint8_t)arg1;
    return ((uint8_t)arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x51u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + 0x80au));
}
