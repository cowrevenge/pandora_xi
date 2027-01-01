/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_step_Set_10208620.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_step_Set(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t1));
    *out_eax = t2 * 0x15u;
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 0x204u));
    t7 = t2 * 0x54u + t3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t4));
    t8 = xi_ld32(XI_PTR(unsigned char *, t4));
    t9 = YkWndListItem_Set(XI_CAST(unsigned char *, t7), 0x80808080u, 0u, 0xeu, t6, t5, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x289u, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x289u, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, t7 + 0x4cu), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, t7 + 0x48u), (uint32_t)(0xffffffffu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t13));
    *out_eax = t14;
    *out_edx = t15 * 0x15u;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xe3u, (*out_edx), (pnx_sp0_src - 0x18u), 9u, 0xe3u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = t14 + t15 * 0x54u;
    t19 = YkWndListItem_Set(XI_CAST(unsigned char *, t18), 0x80909040u, 1u, 1u, t16, t17, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x54u, (*out_edx), (pnx_sp0_src - 0x14u), 0xcu, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, t18 + 0x4cu), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, t18 + 0x48u), (uint32_t)(0xfffffffeu));
    return t22;
}
