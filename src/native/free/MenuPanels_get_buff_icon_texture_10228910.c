/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228910 */
#define XI_TYPED
#include "MenuPanels_get_buff_icon_texture_10228910.h"

/* not converted yet: KaMenuBuff_do_file_request_list_cancel_and_free */
#ifdef XI_JUDGE32
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#ifdef XI_STACK
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KaMenuBuff_do_file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KaMenuBuff_do_file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KaMenuBuff_do_file_request_list_cancel_and_free(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, ...) (KaMenuBuff_do_file_request_list_cancel_and_free)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_wraps_dtor */
#ifdef XI_JUDGE32
#include "MenuPanels_wraps_dtor_102288e0.h"
#define MenuPanels_wraps_dtor(a0, a1, a2) ((uintptr_t)(uint32_t)(MenuPanels_wraps_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t MenuPanels_wraps_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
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
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        *out_edx = in_edx;
        t1 = ((uint32_t)MenuPanels_wraps_dtor((uintptr_t)self, reg_eax, out_edx));
    }
    t2 = (*out_edx);
    if (self->f_5 < 2u)
    {
        eax = (t1 & 0xffffff00u) | self->f_5;
        edx = t2;
        t3 = g_1033c20c[(uint8_t)eax];
        (KaMenuBuff_do_file_request_list_cancel_and_free(-8, (uintptr_t)(*(&g_106671a4.f_10)), t3, reg_edi, edx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    return;
}

#undef KaMenuBuff_do_file_request_list_cancel_and_free
#undef MenuPanels_wraps_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_get_buff_icon_texture(a0, a1, a2, a3) (XI_SP(a2) MenuPanels_get_buff_icon_texture((struct o_10228910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
