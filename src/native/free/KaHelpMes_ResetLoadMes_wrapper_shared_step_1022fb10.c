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
uintptr_t KaHelpMes_ResetLoadMes_wrapper_shared_step(struct o_1022fb10_0 *param_1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t iVar1;
    iVar1 = param_1->f_68;
    if (iVar1 == 0)
    {
        return (quest_window_set_page(0, (uintptr_t)((struct o_1022fb10_6 *)(*out_ecx)), in_eax, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        return 1;
    }
    if (iVar1 == 1)
    {
        return (quest_do_free_buffers(0, 0x0u, (uintptr_t)((struct o_1022fb10_6 *)(*out_ecx)), in_eax, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        return 1;
    }
    if (iVar1 == 2)
    {
        return (quest_window_set_page2(0, (uintptr_t)((struct o_1022fb10_6 *)(*out_ecx)), 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

#undef quest_window_set_page
#undef quest_do_free_buffers
#undef quest_window_set_page2

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ResetLoadMes_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KaHelpMes_ResetLoadMes_wrapper_shared_step((struct o_1022fb10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
