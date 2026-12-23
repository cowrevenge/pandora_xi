/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_setLine_101a1b90.h"
#include "FsMacro_setLine_101a18a0.h"

uint32_t FsMacroContainer_FsMacroContainer_setLine(struct FsMacroContainer *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 < 0) goto L_101a1bbb;
    if ((int32_t)arg1 >= 20) goto L_101a1bbb;
    *out_edx = arg1 * 0x60u - arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = FsMacro_setLine(XI_CAST(unsigned char *, arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), arg2, arg3, 0u, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101a1bbb: ;
    return 0xffffffffu;
    return 0u;
}
