/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroContainer_setPage_101a2890.h"

void FsMacroContainer_setPage_relative(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (7608)) + arg_0x4;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    *out_edx = t2;
    FsMacroContainer_setPage(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(self), pnx_esp); return;
    return;
}
