/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnDestroy_101f2300.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndList_SetItem_101f7020.h"

void YkWndItem_OnDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f230du: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f230d;
    case 0x101f2316u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2316;
    default: break;
    }
E_101f2300:
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
E_101f230d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101f2316:
    t1 = xi_ld32(self + (8));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t5 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, t4, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    xi_st32(self + (64), (uint32_t)(0u));
    t7 = (uint32_t)(uintptr_t)((YkWndItem_YkWndItem_free_list((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f854u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036fd98u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820e4u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f018u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820d0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    xi_st8(self + (144), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = t18;
    return;
}
