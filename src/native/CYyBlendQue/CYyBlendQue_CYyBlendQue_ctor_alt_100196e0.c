/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100196e0 */
#define XI_TYPED
#include "CYyBlendQue_CYyBlendQue_ctor_alt_100196e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzQue_dtor_1001b510.h"

void CYyBlendQue_CYyBlendQue_ctor_alt(struct o_100196e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_1000d080_v0 *)c_1032a160;
    edx = in_edx;
    esi = (uintptr_t)(&self->f_60);
    edi = 4u;
L_100196f3:;
    if (((struct o_100196e0_v1 *)esi)->f_0_4 == 0)
    {
        eax = ((struct o_100196e0_v1 *)esi)->f_0_4;
    }
    else
    {
        eax = ((struct o_100196e0_v1 *)esi)->f_0_4;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*(uintptr_t *)((unsigned char *)eax)), reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_100196e0_v1 *)esi)->f_4);
        edi = edi - 1u;
        goto L_100196f3;
    }
    *out_edx = edx;
    KzQue_dtor((struct o_1000d3d0_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_CYyBlendQue_ctor_alt(a0, a1, a2, a3, a4) (XI_SP(a2) CYyBlendQue_CYyBlendQue_ctor_alt((struct o_100196e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
