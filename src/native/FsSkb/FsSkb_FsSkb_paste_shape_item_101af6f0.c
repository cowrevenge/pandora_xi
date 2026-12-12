/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"

void FsSkb_FsSkb_paste_shape_item(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg3 == 0u) goto L_101af749;
    if ((uint8_t)arg4 == 0u) goto L_101af729;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)((uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u);
    return;
L_101af729: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)((uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, arg5, 0u, 0u, 0u);
L_101af749: ;
    return;
}
