/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d89c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionHistory_EditLine_101d89c0.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndAuctionHistory_EditLine(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 4u, t1, 0x80808080u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    t4 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x22u, arg2 + 0xcu, 0x80808080u, t3, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x3bu);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t9 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 3u, t7, 0x80808080u, t8, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 0x22u, arg2 + 0x1cu, 0x80808080u, arg2 + 0x1cu, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 1u;
    *out_eax = t11;
    t12 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 0xau, t11, 0x80808080u, t10, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
    return 0u;
}
