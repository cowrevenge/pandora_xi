/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnDestroy_101f2300.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndItem_OnDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    switch (pnx_entry)
    {
    case 0x101f230du: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f230d;
    case 0x101f2316u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2316;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
    E_101f230d: ;
        TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    }
    E_101f2316: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x28u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, t1);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t5 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, t4, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    { *out_edx = t6; pnx_callee_esi = (*out_esi); t7 = YkWndItem_YkWndItem_free_list((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x8u), out_ecx, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f854u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036fd98u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820e4u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f018u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820d0u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t18 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
}
