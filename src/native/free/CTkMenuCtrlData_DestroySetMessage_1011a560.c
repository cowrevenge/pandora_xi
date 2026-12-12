/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"

void CTkMenuCtrlData_DestroySetMessage(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (109)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (109));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (109));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(0u, 1u);
        t2 = machine_edx;
        xi_st8(self + (109), (uint8_t)(0u));
        eax = t1;
        edx = t2;
    }
    if (xi_ld8(self + (108)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (108));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 1u);
        xi_st8(self + (108), (uint8_t)(0u));
    }
    return;
}
