/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_get_buff_icon_texture_10228910.h"
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "MenuPanels_wraps_dtor_102288e0.h"

void MenuPanels_get_buff_icon_texture(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((MenuPanels_wraps_dtor((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if (xi_ld8(self + (5)) < 2u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (5));
        edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, 0x1033c20cu + (uint8_t)eax * 4u));
        pnx_esp = pnx_sp0_src - 0x4u;
        (KaMenuBuff_do_file_request_list_cancel_and_free(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t3, 0u, edx, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return;
}
