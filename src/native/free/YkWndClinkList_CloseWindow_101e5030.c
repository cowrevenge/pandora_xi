/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_CloseWindow_101e5030.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"

uint32_t YkWndClinkList_CloseWindow(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3e4u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f420u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3f8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3d0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (YkWndClinkItem_OpenClinkItem(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663520u))), 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
    return 0u;
}
