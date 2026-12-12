/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_wrapper_b_10141400.h"

void CTkMenuCtrlData_SetCursol_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((int16_t)arg1 > (int16_t)xi_ld8(self + (20)))
    {
        eax = xi_ld8(self + (20));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(1u, 0u);
    }
    xi_st8(self + (60), (uint8_t)(1u));
    return;
}
