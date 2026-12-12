/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_wrapper_1020df20.h"

void CTkMenuCtrlData_SetCursol_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 == 0u) goto L_1020df2f;
    if ((uint8_t)arg1 != 1u) goto L_1020df54;
L_1020df2f: ;
    t1 = xi_ld32(self + (8));
    xi_st8(self + (22), (uint8_t)((uint8_t)arg1));
    t2 = ((in_eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)arg1) + 1u;
    xi_st8(self + (20), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t2, 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
L_1020df54: ;
    return;
}
