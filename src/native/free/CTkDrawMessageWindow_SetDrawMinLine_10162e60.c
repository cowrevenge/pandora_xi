/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_SetDrawMinLine_10162e60.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetDrawMinLine(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (88)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (88));
        goto L_10162e78;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (88));
    xi_st16(self + (80), (uint16_t)((uint16_t)arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_10162e78: ;
    t1 = xi_ld16(self + (78));
    xi_st16(self + (80), (uint16_t)((uint16_t)t1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
}
