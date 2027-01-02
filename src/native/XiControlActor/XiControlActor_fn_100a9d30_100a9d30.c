/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9d30 */
#define XI_TYPED
#include "XiControlActor_fn_100a9d30_100a9d30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "YmResource_dtor_1003b5c0.h"
#include "operator_delete_10311bf0.h"

void XiControlActor_fn_100a9d30(struct o_100a9d30_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_7c;
    self->f_0 = (struct o_n22038 *)c_1032e808;
    self->f_34 = (uintptr_t)c_1032e7ec;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_edx = in_edx;
        t2 = (XI_AT(-16) CXiSchStatus_Destructor((struct o_1018c620_0 *)edi, in_eax, (*out_edx), out_eax, out_ecx, out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = (uint32_t)(XI_AT(-20) operator_delete(edi, out_eax, out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((XI_AT(-16) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), edx, out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, t7, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a9d30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiControlActor_fn_100a9d30((struct o_100a9d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
