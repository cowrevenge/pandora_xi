/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLv_GetLevelCallBack_1020b4d0.h"

uint32_t YkWndSearchMenuLv_GetLevelCallBack(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0x13u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0x14u));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0x15u));
    if (arg1 < 3u) goto L_1020b4ef;
    return 0u;
L_1020b4ef: ;
    *out_edx = xi_ld8(XI_PTR(unsigned char *, arg1 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (80)) + xi_ld8(XI_PTR(unsigned char *, arg1 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))) * 4u));
    return 0u;
}
