/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e910 */
#define XI_TYPED
#include "CIwHnList_dtor_1023e910.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"

void CIwHnList_dtor(struct o_1023e910_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033ca40;
    t1 = (uint32_t)((uint32_t)((XI_AT(-8) YmIcon_dtor((struct o_100013c0_v172 ***)(&self->a_0[0].f_50_4), in_edx, out_edx)), 0u));
    t2 = (uint32_t)(*out_edx);
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = t2;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_dtor(a0, a1, a2, a3) (XI_SP(a2) CIwHnList_dtor((struct o_1023e910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
