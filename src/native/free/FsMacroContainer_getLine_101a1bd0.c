/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_getLine_101a1bd0.h"
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"

uint32_t FsMacroContainer_getLine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 < 0) goto L_101a1bf6;
    if ((int32_t)arg1 >= 20) goto L_101a1bf6;
    *out_edx = arg1 * 0x60u - arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_GetMcrEntryLine((unsigned char *)(uintptr_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), arg2, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101a1bf6: ;
    return 0u;
    return 0u;
}
