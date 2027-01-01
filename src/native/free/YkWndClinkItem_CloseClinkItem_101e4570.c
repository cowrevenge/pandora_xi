/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndClinkItem_CloseClinkItem(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f344u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3bcu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    reg_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3a8u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    reg_eax = eax;
    *out_edx = edx;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    reg_eax = eax;
    *out_edx = edx;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f380u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    reg_eax = eax;
    *out_edx = edx;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    reg_eax = eax;
    *out_edx = edx;
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f358u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    reg_eax = eax;
    t15 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
    *out_esi = in_esi;
    *out_edx = edx;
    return YkWndClinkItem_YkWndClinkItem_free_lists(XI_CAST(struct YkWndClinkItem *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx);
}
