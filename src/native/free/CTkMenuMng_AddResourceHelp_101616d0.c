/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101616d0 */
#define XI_TYPED
#include "CTkMenuMng_AddResourceHelp_101616d0.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_AddResourceHelp(struct o_101616d0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (self->f_1c == 0)
    {
        eax = self->f_1c;
        edx = in_edx;
    }
    else
    {
        eax = self->f_1c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t2 = (*out_edx);
        self->f_1c = 0u;
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-12) CTkMenuResource_free_buffers((void *)self, (uint32_t)edi, 0u, (uint32_t)edi, 0, out_eax, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t4 = (*out_edx);
    if (self->f_18 != 0)
    {
        eax = t3;
        edx = t4;
        edi = self->f_18;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)edi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        (XI_AT(-16) operator_delete(edi, out_eax, out_ecx));
        self->f_18 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_AddResourceHelp(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkMenuMng_AddResourceHelp((struct o_101616d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
