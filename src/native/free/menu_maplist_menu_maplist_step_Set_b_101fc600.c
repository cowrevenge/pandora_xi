/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_menu_maplist_step_Set_b_101fc600.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t menu_maplist_menu_maplist_step_Set_b(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x23u, 0u, pnx_esp, 9u, 0x23u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_edx);
    t8 = t4 * 0x54u + t5;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = YkWndListItem_Set(XI_CAST(unsigned char *, t8), 0x80808080u, 0u, 1u, t6, t7, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x24u, 0u, pnx_esp, 9u, 0x24u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = YkWndListItem_Set(XI_CAST(unsigned char *, t8), 0x80808080u, 1u, 0x21u, t12, t13, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = t1 + t4 * 8u;
    xi_st32(XI_PTR(unsigned char *, t8) + (72), (uint32_t)(t17));
    *out_edx = t16;
    t18 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xeu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t19 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t8) + (76), (uint32_t)(t18));
    t20 = (t18 & 0xffff0000u) | (uint16_t)(xi_ld32(self + (84)) + 1u);
    t21 = xi_ld32(self + (96));
    t22 = xi_ld32(self + (84)) + 1u;
    xi_st32(self + (84), (uint32_t)(t22));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = t20;
    t23 = (uint32_t)(uintptr_t)(YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t21, t20, 1u, (*out_edx), 0u, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    *out_esi = in_esi;
    return t23;
    return 0u;
}
