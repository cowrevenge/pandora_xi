/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8ca0 */
#define XI_TYPED
#include "XiControlActor_dtor_100a8ca0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "XiActor_dtor_10082b40.h"

void XiControlActor_dtor(struct o_100a8ca0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_100a57f0_v369 *)c_1032dfc8;
    reg_edx = in_edx;
    t1 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->a_13c[70].f_4_4));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    reg_edx = edx;
    reg_eax = ((XI_AT(0) XiActor_dtor((struct o_10082b40_0 *)self, edx, reg_esi, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_dtor(a0, a1) (XI_SP(a1) XiControlActor_dtor((struct o_100a8ca0_0 *)(uintptr_t)(a0)))
