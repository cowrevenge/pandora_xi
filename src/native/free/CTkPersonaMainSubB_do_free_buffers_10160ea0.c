/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160ea0 */
#define XI_TYPED
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void CTkPersonaMainSubB_do_free_buffers(struct o_10160ea0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)((XI_AT(-12) CTkMenuResource_free_buffers((void *)self, reg_edi, reg_esi, reg_edi, (struct o_101c7fe0_4 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (self->f_61c != 0)
    {
        eax = t1;
        edx = t2;
        esi = self->f_61c;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        (XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
        self->f_61c = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_do_free_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkPersonaMainSubB_do_free_buffers((struct o_10160ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
