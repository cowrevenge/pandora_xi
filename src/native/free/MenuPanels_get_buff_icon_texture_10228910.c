/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228910 */
#define XI_TYPED
#include "MenuPanels_get_buff_icon_texture_10228910.h"
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "MenuPanels_wraps_dtor_102288e0.h"

void MenuPanels_get_buff_icon_texture(struct o_10228910_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        *out_edx = in_edx;
        t1 = MenuPanels_wraps_dtor((uintptr_t)self, reg_eax, out_edx);
    }
    t2 = (*out_edx);
    if (self->f_5 < 2u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_5;
        edx = t2;
        t3 = g_1033c20c[(uint8_t)eax];
        ((XI_AT(-8) KaMenuBuff_do_file_request_list_cancel_and_free((struct o_10227280_0 *)(*(&g_106671a4.f_10)), t3, reg_edi, edx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_get_buff_icon_texture(a0, a1, a2, a3) (XI_SP(a2) MenuPanels_get_buff_icon_texture((struct o_10228910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
