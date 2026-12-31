/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlList_get_item_menu_name_101f0650.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t YkWndItemCtrlList_get_item_menu_name(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    arg_0x4 = (uint32_t)(0x103820d0u);
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (144)) != 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(0x1037f018u);
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, in_edx), 0x10621838u, 0u, pnx_esp, &pnx_callee_edx);        
}
