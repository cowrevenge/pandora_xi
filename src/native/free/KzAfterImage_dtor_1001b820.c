/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b820 */
#define XI_TYPED
#include "KzAfterImage_dtor_1001b820.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmResource_fn_10071050_10071050.h"

void KzAfterImage_dtor(struct o_1001b820_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    self->f_0 = (uintptr_t)c_1032a308;
    if (self->f_14c0 == 0)
    {
        eax = (uintptr_t)self->f_14c0;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_14c0;
        if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            *out_edx = t2;
            {
                reg_ecx = (uintptr_t)(&self->f_14c0);
                t3 = (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
            }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CMoTask_unlink_from_list((uintptr_t)(&self->p_1530));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->a_4[12]));
    t8 = (*out_edx);
    *out_edx = t8;
    {
        *out_edx = t8;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t7, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KzAfterImage_dtor((struct o_1001b820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
