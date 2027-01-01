/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a29f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void TextInputFiles_GetEntryPtr(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    uint32_t eax;

    if ((int32_t)param_2 < 0) goto L_101a29fd;
    if ((int32_t)param_2 < 40)
    {
        eax = param_2;
        goto L_101a2a03;
    }
L_101a29fd: ;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1dc0u));
L_101a2a03: ;
    { *out_eax = eax * 0x10u + param_1 + 0x1dc6u; return; }
}
