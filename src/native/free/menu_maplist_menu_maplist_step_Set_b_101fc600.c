/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_menu_maplist_step_Set_b_101fc600.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t menu_maplist_menu_maplist_step_Set_b(unsigned char *self, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (100));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    t4 = xi_ld32(self + (84));
    t5 = xi_ld32(self + (96));
    xi_st32(XI_PTR(unsigned char *, t1 + t4 * 8u + 4u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1 + t4 * 8u), (uint32_t)(t3));
    *out_eax = t1;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x23u);
    t7 = (*out_edx);
    t8 = t4 * 0x54u + t5;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t9 = (YkWndListItem_Set(XI_CAST(unsigned char *, t8), 0u, 1u, t6, 0x80808080u, t7, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x24u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t14 = (YkWndListItem_Set(XI_CAST(unsigned char *, t8), 1u, 0x21u, t12, 0x80808080u, t13, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = t1 + t4 * 8u;
    xi_st32(XI_PTR(unsigned char *, t8) + (72), (uint32_t)(t17));
    *out_edx = t16;
    t18 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x14u);
    t19 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t8) + (76), (uint32_t)(t18));
    t20 = (t18 & 0xffff0000u) | (uint16_t)(xi_ld32(self + (84)) + 1u);
    t21 = xi_ld32(self + (96));
    t22 = xi_ld32(self + (84)) + 1u;
    xi_st32(self + (84), (uint32_t)(t22));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = t20;
    t23 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t21, t20, 1u, (uint32_t)(uintptr_t)(self), 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_esi = in_esi;
    return t23;
    return 0u;
}
