/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndShop_Close_10210840.h"

void CTkInspect_CloseWindows(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x101f2600u)();
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f898u, edx, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f854u, edx, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10664508u));
    XI_GLOBAL(uint32_t, 0x105781c4u) = (uint32_t)(0u);
;
    *out_edx = t6;
    YkWndShop_Close(t7, t5, t6); return;
    return;
}
