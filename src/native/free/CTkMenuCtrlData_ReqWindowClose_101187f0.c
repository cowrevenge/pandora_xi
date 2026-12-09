/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101187f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_ReqWindowClose_101187f0.h"

void CTkMenuCtrlData_ReqWindowClose(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(self + (16)) == 0xeu)
    {
        eax = (xi_ld32(self + (16)) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (xi_ld32(self + (16)) & 0xffffff00u) | 1u;
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    }
    t1 = xi_ld8(self + (104));
    xi_st32(self + (16), (uint32_t)(0xeu));
    xi_st16(self + (102), (uint16_t)(0u));
    if ((uint8_t)t1 == 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        goto L_1011881f;
    }
    eax = (eax & 0xffffff00u) | t1;
    t2 = (XI_GLOBAL(uint32_t, 0x1036c190u));
    xi_st16(self + (100), (uint16_t)((uint16_t)t2));
    *out_edx = 0u;
    return;
L_1011881f: ;
    xi_st16(self + (100), (uint16_t)(0u));
    *out_edx = 0u;
    return;
}
