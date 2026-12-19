/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_step_Set_10208620.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_step_Set(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (4)) + 1u;
    t2 = xi_ld32(self + (4));
    t3 = xi_ld32(self + (12));
    xi_st32(self + (4), (uint32_t)(t1));
    *out_eax = t2 * 0x15u;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (516));
    t7 = t2 * 0x54u + t3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t9 = (YkWndListItem_Set(XI_CAST(unsigned char *, t7), 0u, 0xeu, t6, 0x80808080u, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x289u);
    xi_st32(XI_PTR(unsigned char *, t7) + (76), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, t7) + (72), (uint32_t)(0xffffffffu));
    t13 = xi_ld32(self + (4)) + 1u;
    t14 = xi_ld32(self + (12));
    t15 = xi_ld32(self + (4));
    xi_st32(self + (4), (uint32_t)(t13));
    *out_eax = t14;
    *out_edx = t15 * 0x15u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t16 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xe3u);
    t17 = (*out_edx);
    t18 = t14 + t15 * 0x54u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t19 = (YkWndListItem_Set(XI_CAST(unsigned char *, t18), 1u, 1u, t16, 0x80909040u, t17, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x54u);
    xi_st32(XI_PTR(unsigned char *, t18) + (76), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, t18) + (72), (uint32_t)(0xfffffffeu));
    return t22;
    return 0u;
}
