/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234280 */
#define XI_TYPED
#include "menu_guide01_OnKeyDown_inner_step_a_10234280.h"
#include "KaListBox_fn_10233f90_10233f90.h"

/* not converted yet: KaListBox_KaListBox_do_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#ifdef XI_STACK
#define KaListBox_KaListBox_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (KaListBox_KaListBox_do_GetItemDataMenber)((a0), (struct KaListBox *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define KaListBox_KaListBox_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (KaListBox_KaListBox_do_GetItemDataMenber)((a0), (struct KaListBox *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void KaListBox_KaListBox_do_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_KaListBox_do_GetItemDataMenber(sp, ...) (KaListBox_KaListBox_do_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t menu_guide01_OnKeyDown_inner_step_a(struct o_10234280_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1022f540_v10 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10668ed4 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_10668ed4;
        t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_64_1;
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f90((struct o_10233f90_0 *)ecx, t1, t1);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        reg_eax = eax;
        t4 = (KaListBox_KaListBox_do_GetItemDataMenber(-12, 0x0u, (uintptr_t)self, eax, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        eax = t4;
    }
    reg_esi = in_esi;
    return eax;
}

#undef KaListBox_KaListBox_do_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnKeyDown_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_guide01_OnKeyDown_inner_step_a((struct o_10234280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
