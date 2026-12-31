/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10166300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_OnInitialUpdatePrimitive_10166300.h"
#include "CTkMenuCtrlData_CenteringWindow_1011acc0.h"

uint32_t CIwOkMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;

    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (134), (uint8_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (132), (uint8_t)(0u));
    *out_edx = t1;
    return CTkMenuCtrlData_CenteringWindow(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0u, 0u, pnx_esp);        
}
