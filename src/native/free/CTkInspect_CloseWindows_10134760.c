/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndShop_Close_10210840.h"

void CTkInspect_CloseWindows(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(self + (335)) == 0xffu)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f898u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f854u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x10664508u));
    XI_GLOBAL(uint32_t, 0x105781c4u) = (uint32_t)(0u);
;
    *out_edx = t6;
    YkWndShop_Close(t7, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
