/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043ab0 */
#define XI_TYPED
#include "YmTask_ctor_alt_10043ab0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void YmTask_ctor_alt(struct o_10043ab0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10043ab0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    self->f_0 = (struct o_10037730_v6 *)c_1032af60;
    self->f_34 = (uintptr_t)c_1032af44;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = ((struct o_10043ab0_t3 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        t4 = self->f_7c;
        *out_edx = t4;
        t5 = (XI_AT(-20) XiDoorActor_SetDoorAngle((struct o_100acdb0_0 *)t3, t4, (struct o_1004e360_1 *)(&self->a_80[3]), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    {
        *out_edx = t8;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t7, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_alt(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_ctor_alt((struct o_10043ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
