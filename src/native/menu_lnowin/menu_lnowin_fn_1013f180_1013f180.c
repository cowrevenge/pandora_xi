/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_fn_1013f180_1013f180.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t menu_lnowin_fn_1013f180(struct menu_lnowin *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t arg0 = 0u;
arg0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x8)));
    *out_eax = arg0;
    *out_ecx = 0x10621838u;
    *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, (*out_ecx)), arg0, 1u, (*out_eax), (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));

    *out_ecx = (XI_GLOBAL(uint32_t, 0x10578214u));
    *out_eax = (CTkLoot_destroy_notice_menu((*out_ecx), (*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
