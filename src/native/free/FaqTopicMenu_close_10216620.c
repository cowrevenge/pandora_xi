/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqTopicMenu_close_10216620.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t FaqTopicMenu_close(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;

    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385cb8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    eax = t1;
    return eax;
}
