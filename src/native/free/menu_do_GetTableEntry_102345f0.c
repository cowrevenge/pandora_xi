/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102345f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetTableEntry_102345f0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_GetItemDataMenber_102344d0.h"

uint32_t menu_do_GetTableEntry(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    menu_button_draw_shape(XI_CAST(unsigned char *, arg2), 4u, 5u, t1, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);
    t3 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t3;
    t4 = (menu_do_GetItemDataMenber(XI_CAST(unsigned char *, arg1), arg2, arg3, arg4, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
