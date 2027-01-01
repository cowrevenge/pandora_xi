/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022fb10 */
#define XI_TYPED
#include "KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10.h"

/* not converted yet: quest_window_set_page */
#ifdef XI_JUDGE32
#include "quest_window_set_page_1022f670.h"
#ifdef XI_STACK
#define quest_window_set_page(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (quest_window_set_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define quest_window_set_page(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (quest_window_set_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void quest_window_set_page(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define quest_window_set_page(sp, ...) (quest_window_set_page)(__VA_ARGS__)
#endif
/* not converted yet: quest_do_free_buffers */
#ifdef XI_JUDGE32
#include "quest_do_free_buffers_1022f8a0.h"
#ifdef XI_STACK
#define quest_do_free_buffers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (quest_do_free_buffers)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define quest_do_free_buffers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (quest_do_free_buffers)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void quest_do_free_buffers(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define quest_do_free_buffers(sp, ...) (quest_do_free_buffers)(__VA_ARGS__)
#endif
/* not converted yet: quest_window_set_page2 */
#ifdef XI_JUDGE32
#include "quest_window_set_page2_1022fa10.h"
#ifdef XI_STACK
#define quest_window_set_page2(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (quest_window_set_page2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define quest_window_set_page2(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (quest_window_set_page2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void quest_window_set_page2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define quest_window_set_page2(sp, ...) (quest_window_set_page2)(__VA_ARGS__)
#endif
uintptr_t KaHelpMes_ResetLoadMes_wrapper_shared_step(struct o_1022fb10_0 *param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    if (param_1->f_68 == 0)
    {
        eax = param_1->f_68;
        goto L_1022fb28;
    }
    eax = param_1->f_68;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1022fb23;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_1022fb2d;
    }
    eax = ((uint32_t)eax) - 1u;
    reg_eax = (quest_window_set_page2(0, (uintptr_t)param_1, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return reg_eax;
L_1022fb23:;
    reg_eax = (quest_do_free_buffers(0, 0x0u, (uintptr_t)param_1, (uint32_t)eax, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return reg_eax;
L_1022fb28:;
    reg_eax = (quest_window_set_page(0, (uintptr_t)param_1, eax, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    return reg_eax;
L_1022fb2d:;
    return (uint32_t)reg_eax;
}

#undef quest_window_set_page
#undef quest_do_free_buffers
#undef quest_window_set_page2

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ResetLoadMes_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KaHelpMes_ResetLoadMes_wrapper_shared_step((struct o_1022fb10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
