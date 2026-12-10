/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"

uint32_t TextInputFiles_GetMcrEntryLine(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
if ((int32_t)arg1 < 0) goto L_101a192c;
    if ((int32_t)arg1 >= 6) goto L_101a192c;
    *out_edx = arg1 * 0xfu;
    return (uint32_t)(uintptr_t)(arg1 * 0x3du + (uint32_t)(uintptr_t)(self) + 4u);
L_101a192c: ;
    return 0u;
    return 0u;
}
