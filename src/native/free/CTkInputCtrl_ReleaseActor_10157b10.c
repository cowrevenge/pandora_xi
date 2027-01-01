/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157b10 */
#define XI_TYPED
#include "CTkInputCtrl_ReleaseActor_10157b10.h"
#include "CKaTarget_ReleaseActor_10159940.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

uintptr_t CTkInputCtrl_ReleaseActor(struct o_10157b10_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = CKaTarget_ReleaseActor((struct o_10159940_0 *)(&self->p_28), arg1, in_eax, in_edx, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = CKaTarget_ReleaseActor((struct o_10159940_0 *)self, arg1, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    if (((uint8_t)eax) == 1u)
    {
        t5 = (XI_AT(-12) CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)self, eax, out_edx));
        eax = t5;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ReleaseActor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInputCtrl_ReleaseActor((struct o_10157b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
