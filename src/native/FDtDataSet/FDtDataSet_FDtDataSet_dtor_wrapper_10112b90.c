/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"
#include "FDtBrowser_dtor_1010a230.h"

uint32_t FDtDataSet_FDtDataSet_dtor_wrapper(struct FDtDataSet *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    self->field_0x0 = (void *)(uintptr_t)(0x10332f50u);
;
    if (self != (XI_GLOBAL(uint32_t, 0x104e170cu)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
        XI_GLOBAL(uint32_t, 0x104e170cu) = (uint32_t)(0u);
;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FDtBrowser_dtor(XI_PTRP(unsigned char *, self), eax, 0u, 0u, in_edx, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return (uint32_t)(eax);
    return 0u;
}
