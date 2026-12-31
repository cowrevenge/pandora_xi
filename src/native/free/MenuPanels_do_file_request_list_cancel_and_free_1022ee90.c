/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ee90 */
#define XI_TYPED
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: file_request_list_cancel_and_free */
#ifdef XI_JUDGE32
#include "file_request_list_cancel_and_free_101c5950.h"
#ifdef XI_STACK
#define file_request_list_cancel_and_free(sp, a0, a1, a3, a4) (file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define file_request_list_cancel_and_free(sp, a0, a1, a3, a4) (file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void file_request_list_cancel_and_free(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define file_request_list_cancel_and_free(sp, ...) (file_request_list_cancel_and_free)(__VA_ARGS__)
#endif
void MenuPanels_do_file_request_list_cancel_and_free(struct o_1022ee90_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (file_request_list_cancel_and_free(-8, (uintptr_t)(&self->p_78), 0u, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    ((XI_AT(-8) MenuPanels_forward_indirect_f_shared_step((struct o_10110ca0_v118 *)(&self->f_c), 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), 0u);
    uintptr_t p8 = self->f_8;
    (XI_AT(-12) operator_delete(p8, &pnx_callee_eax, &pnx_callee_ecx));
    uintptr_t p90 = self->f_90;
    self->f_8 = 0u;
    (XI_AT(-16) operator_delete(p90, &pnx_callee_eax, &pnx_callee_ecx));
    self->f_90 = 0u;
    self->f_84 = 0xFFFFFFFFu;
}

#undef file_request_list_cancel_and_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_file_request_list_cancel_and_free(a0, a1) (XI_SP(a1) MenuPanels_do_file_request_list_cancel_and_free((struct o_1022ee90_0 *)(uintptr_t)(a0)))
