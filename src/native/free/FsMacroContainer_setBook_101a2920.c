/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroContainer_setPage_101a2890.h"

uint32_t FsMacroContainer_setBook(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    if (xi_ld32(self + (7616)) != arg1) goto L_101a2937;
    ecx = xi_ld32(self + (7616));
    return ecx;
L_101a2937: ;
    if ((int32_t)arg1 < 40) goto L_101a2941;
    eax = arg1 - 0x28u;
L_101a2948: ;
    if ((int32_t)eax < 0) goto L_101a2951;
L_101a294c: ;
    if ((int32_t)eax < 40) goto L_101a2953;
L_101a2951: ;
    eax = 0u;
L_101a2953: ;
    xi_st32(self + (7616), (uint32_t)(eax));
    t1 = xi_ld32(self + (7608));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FsMacroContainer_setPage((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, (pnx_sp0_src - 0xcu));
    return xi_ld32(self + (7616));
L_101a2941: ;
    if ((int32_t)arg1 >= 0)
    {
        eax = arg1;
        goto L_101a294c;
    }
    eax = arg1 + 0x28u;
    goto L_101a2948;
    return eax;
}
