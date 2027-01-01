/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set_101fe5f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x15u;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    t3 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t4 = t2 + t1 * 0x54u;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0x27cu));
    *out_eax = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, t3));
    t7 = YkWndListItem_Set(XI_CAST(unsigned char *, t4), 0x80808080u, 0u, 0xeu, t5, t6, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2a4u, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x2a4u, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, t4 + 0x4cu), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t11));
    return;
}
