/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_SetDrawMinLine_10162e60.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetDrawMinLine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld8(self + (88)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (88));
        goto L_10162e78;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (88));
    xi_st16(self + (80), (uint16_t)((uint16_t)arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_10162e78: ;
    t1 = xi_ld16(self + (78));
    xi_st16(self + (80), (uint16_t)((uint16_t)t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
}
