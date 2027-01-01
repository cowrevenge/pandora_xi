/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161470 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnDestroy_step_free_buffers_10161470.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void MeritConfirmMenuSubA_OnDestroy_step_free_buffers(struct o_10161470_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (self->f_20 == 0u)
    {
        eax = self->f_20;
        edx = in_edx;
    }
    else
    {
        eax = self->f_20;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        self->f_20 = 0u;
        eax = t1;
        edx = t2;
    }
    *out_eax = (uint32_t)eax;
    t3 = ((XI_AT(-16) CTkMenuResource_free_buffers((void *)self, (uint32_t)edi, 0u, (uint32_t)edi, 0, out_eax, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_edx);
    if (self->f_18 != 0u)
    {
        eax = t3;
        edx = t4;
        edi = self->f_18;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = ((XI_AT(-16) file_buffer_free((struct o_101c8230_0 *)edi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        (XI_AT(-20) operator_delete(edi, out_eax, out_ecx));
        self->f_18 = 0u;
    }
    self->f_1c_1 = (uint8_t)0u;
    self->f_24 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnDestroy_step_free_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MeritConfirmMenuSubA_OnDestroy_step_free_buffers((struct o_10161470_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
