/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkMenuMng_DestroyGMTellWindow(uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, (*out_ecx)), 0x103762c4u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
}
