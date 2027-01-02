/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a8c0 */
#define XI_TYPED
#include "KzMotionQue_dtor_1001a8c0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzQue_dtor_1001b510.h"

void KzMotionQue_dtor(struct o_1001a8c0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10004ed0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_34;
    self->f_0 = (uintptr_t)c_1032a1c0;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    KzQue_dtor((struct o_1000d3d0_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQue_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KzMotionQue_dtor((struct o_1001a8c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
