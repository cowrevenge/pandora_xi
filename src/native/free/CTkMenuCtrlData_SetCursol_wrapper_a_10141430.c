/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_wrapper_a_10141430.h"

void CTkMenuCtrlData_SetCursol_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
    if ((int16_t)arg1 > (int16_t)(uint8_t)t1)
    {
        eax = t1;
        t2 = (in_edx & 0xffff0000u) | (uint8_t)eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t2, 0u);
    }
    xi_st8(self + (60), (uint8_t)(1u));
    return;
}
