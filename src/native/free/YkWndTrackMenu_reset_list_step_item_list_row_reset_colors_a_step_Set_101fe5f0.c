/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set_101fe5f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(self + (4)) * 0x15u;
    t1 = xi_ld32(self + (4));
    t2 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t4 = t2 + t1 * 0x54u;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (636));
    *out_eax = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t7 = (YkWndListItem_Set(XI_CAST(unsigned char *, t4), 0u, 0xeu, t5, 0x80808080u, t6, &pnx_callee_edx), 0u);
    t8 = in_ecx;
    t9 = in_edx;
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2a4u);
    xi_st32(XI_PTR(unsigned char *, t4) + (76), (uint32_t)(t10));
    t11 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t11));
    return;
}
