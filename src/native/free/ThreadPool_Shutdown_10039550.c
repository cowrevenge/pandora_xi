/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039550 */
#define XI_TYPED
#include "ThreadPool_Shutdown_10039550.h"
#include "Thread_ResumeAndWait_100396a0.h"

void ThreadPool_Shutdown(struct o_10039550_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t *esi;
    uintptr_t t1;
    uintptr_t t2;
    ecx = (uintptr_t)(&self->a_c[0]);
    edx = 8u;
L_1003955c:;
    if ((*((uintptr_t *)ecx)) == 0)
    {
        eax = *((uintptr_t *)ecx);
    }
    else
    {
        eax = *((uintptr_t *)ecx);
        ((struct o_10039550_v5 *)eax)->f_5_1 = (uint8_t)1u;
    }
    if (((uint32_t)edx) != 1u)
    {
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        edx = ((uint32_t)edx) - 1u;
        goto L_1003955c;
    }
    edx = ((uint32_t)edx) - 1u;
    esi = &self->a_c[0];
    edi = 8u;
L_10039571:;
    if ((*esi) != 0)
    {
        ecx = *esi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) Thread_ResumeAndWait(0u, ecx, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = esi + (1);
        edi = edi - 1u;
        goto L_10039571;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ThreadPool_Shutdown(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ThreadPool_Shutdown((struct o_10039550_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
