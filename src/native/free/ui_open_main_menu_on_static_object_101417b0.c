/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101417b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ui_open_main_menu_on_static_object_101417b0.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"

void ui_open_main_menu_on_static_object(uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = 0x10621838u;
*out_eax = CTkMenuMng_RequestOpenMainMenu(0u, 0u, in_edi, (*out_edx), in_esi, in_zf, (pnx_esp - 0x4u), out_eax, out_edx);
return;
/* COW_LIFTED END */
}
