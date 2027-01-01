/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_close_1015eb60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void NpcChoiceListMenu_close(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
arg_0x4 = (uint32_t)(0x103762b0u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, (*out_ecx)), arg_0x4, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
}
