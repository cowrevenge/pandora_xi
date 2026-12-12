/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t CTkTrade_RequestExitTradeMode(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371d70u, 0u, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371d84u, 0u, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = ((uint32_t (*)(void))(uintptr_t)0x101f2600u)();
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 0u, 0u, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036fa00u, 0u, 0u, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10370088u, 0u, 0u, &pnx_callee_edx), 0u);
    return (t11 & 0xffffff00u) | 1u;
    return 0u;
}
