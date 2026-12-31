/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161200 */
#define XI_TYPED
#include "menu_levmeri2_OnDestroy_step_free_buffers_10161200.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void menu_levmeri2_OnDestroy_step_free_buffers(void *self, uint32_t entry_edi, uint32_t entry_esi, uintptr_t in_edi, struct o_100108b0_v477 *in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)self;
    *out_eax = ((struct o_100108b0_v477 *)self)->f_1c;
    if ((*out_eax) != 0)
    {
        (XI_AT(-16) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        ((struct o_100108b0_v477 *)self)->f_1c = 0u;
    }
    ((XI_AT(-12) CTkMenuResource_free_buffers((void *)self, 0u, 0u, 0u, 0, out_eax, &pnx_callee_edi, &pnx_callee_esi)), 0u);
    *out_edi = ((struct o_100108b0_v477 *)self)->f_18;
    if ((*out_edi) != 0)
    {
        ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)(uintptr_t)(*out_edi), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
        (XI_AT(-16) operator_delete((*out_edi), out_eax, &pnx_callee_ecx));
        ((struct o_100108b0_v477 *)self)->f_18 = 0u;
    }
    *out_esi = entry_esi;
    *out_edi = entry_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_levmeri2_OnDestroy_step_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_levmeri2_OnDestroy_step_free_buffers((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100108b0_v477 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
