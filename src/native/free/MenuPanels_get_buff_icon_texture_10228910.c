/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_get_buff_icon_texture_10228910.h"
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "MenuPanels_wraps_dtor_102288e0.h"

void MenuPanels_get_buff_icon_texture(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((MenuPanels_wraps_dtor((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if (xi_ld8(self + (5)) < 2u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (5));
        edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, 0x1033c20cu + (uint8_t)eax * 4u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (KaMenuBuff_do_file_request_list_cancel_and_free(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t3, eax, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
