/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_ctor_1018e620.h"

uint32_t FsBufferedLog_ctor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_1018e654;
    }
    if ((int32_t)arg1 >= (int32_t)xi_ld8(self + (200)))
    {
        edx = xi_ld8(self + (200));
        goto L_1018e654;
    }
    if ((int16_t)xi_ld16(XI_PTRP(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)(self))) < 0)
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)(self)));
        goto L_1018e654;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)(self)));
    if ((int32_t)edx >= (int32_t)xi_ld16(self + (216))) goto L_1018e654;
    *out_edx = edx;
    return edx + xi_ld32(self + (204));
L_1018e654: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
