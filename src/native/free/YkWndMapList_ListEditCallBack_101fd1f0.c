/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"

void YkWndMapList_ListEditCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st16(self + (48), (uint16_t)((uint16_t)arg1));
    if ((uint8_t)arg2 == 0u) goto L_101fd210;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101fd980u)();
    xi_st8(self + (21), (uint8_t)((uint8_t)t1));
    return;
L_101fd210: ;
    xi_st8(self + (21), (uint8_t)(1u));
    return;
}
