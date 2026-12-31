/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232b40 */
#define XI_TYPED
#include "MenuPanelsSubD_do_DisableDrawScroll_10232b40.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

/* not converted yet: KaListBox_DisableDrawScroll */
#ifdef XI_JUDGE32
#include "KaListBox_DisableDrawScroll_10221c50.h"
#ifdef XI_STACK
#define KaListBox_DisableDrawScroll(sp, a0, a1, a3, a4) (KaListBox_DisableDrawScroll)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_DisableDrawScroll(sp, a0, a1, a3, a4) (KaListBox_DisableDrawScroll)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_DisableDrawScroll(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_DisableDrawScroll(sp, ...) (KaListBox_DisableDrawScroll)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_DisableDrawButton */
#ifdef XI_JUDGE32
#include "KaListBox_DisableDrawButton_10221c90.h"
#ifdef XI_STACK
#define KaListBox_DisableDrawButton(sp, a0) (KaListBox_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define KaListBox_DisableDrawButton(sp, a0) (KaListBox_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void KaListBox_DisableDrawButton(uintptr_t);
#define KaListBox_DisableDrawButton(sp, ...) (KaListBox_DisableDrawButton)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanelsSubD_do_roe_get_timed_record_id_a */
#ifdef XI_JUDGE32
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#ifdef XI_STACK
#define MenuPanelsSubD_do_roe_get_timed_record_id_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (MenuPanelsSubD_do_roe_get_timed_record_id_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define MenuPanelsSubD_do_roe_get_timed_record_id_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (MenuPanelsSubD_do_roe_get_timed_record_id_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void MenuPanelsSubD_do_roe_get_timed_record_id_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubD_do_roe_get_timed_record_id_a(sp, ...) (MenuPanelsSubD_do_roe_get_timed_record_id_a)(__VA_ARGS__)
#endif
void MenuPanelsSubD_do_DisableDrawScroll(struct o_10232b40_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (MenuPanelsSubD_test_global_indirect(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        self->f_8c = (uint16_t)((uint16_t)arg1);
        *out_eax = eax;
        *out_edx = edx;
        t4 = (KaListBox_DisableDrawScroll(-12, ecx, eax, out_ecx, out_edx), 0u);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (uint32_t)((uint32_t)(KaListBox_DisableDrawButton(-12, (uintptr_t)self), 0u));
        t7 = (*out_edx);
        self->f_64 = 1u;
        self->f_90 = (uint8_t)0u;
        (MenuPanelsSubD_do_roe_get_timed_record_id_a(-16, 0x0u, (uintptr_t)self, arg1, t6, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    }
    return;
}

#undef KaListBox_DisableDrawScroll
#undef KaListBox_DisableDrawButton
#undef MenuPanelsSubD_do_roe_get_timed_record_id_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_DisableDrawScroll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) MenuPanelsSubD_do_DisableDrawScroll((struct o_10232b40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
