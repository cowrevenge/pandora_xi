/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bccd0 */
#define XI_TYPED
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"
#include "XiEvent_ExecProg_100bc280.h"

void XiEvent_XiEvent_exec_prog_if_running(struct o_100bccd0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->a_24[17].f_16 = (uint8_t)0u;
    edx = in_edx;
L_100bccda:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
    }
    else
    {
        eax = self->f_20;
        t1 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100bccd0_v2 *)eax)->a_0[self->a_24[17].f_12];
        *out_eax = eax;
        *out_edx = t1;
        t2 = (XI_AT(-12) XiEvent_ExecProg((struct o_100bc280_0 *)self, t1, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (self->a_24[17].f_16 == 0u)
    {
        goto L_100bccda;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_exec_prog_if_running(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_XiEvent_exec_prog_if_running((struct o_100bccd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
