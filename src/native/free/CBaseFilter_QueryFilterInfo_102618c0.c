/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102618c0 */
#define XI_TYPED
#include "CBaseFilter_QueryFilterInfo_102618c0.h"
#include "wide_string_copy_bounded_102660b0.h"

uint32_t CBaseFilter_QueryFilterInfo(void *self, struct o_102618c0_1 *arg1, struct o_102618c0_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg2 != 0)
    {
        goto L_102618d2;
    }
    return 0x80004003u;
L_102618d2:;
    if (arg1->f_30 == 0)
    {
        arg2->f_0 = (uint16_t)0u;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_30;
        *out_edx = in_edx;
        wide_string_copy_bounded((uintptr_t)self, (struct o_10065250_v108 *)arg2, ((struct o_10065250_v108 *)eax), 0x80u);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    t2 = (uintptr_t)arg1->f_34;
    arg2->f_100 = t2;
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_1000f790_v127 **)eax))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000f790_v127 **)eax)), (uintptr_t)((struct o_1000f790_v127 **)eax));
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_QueryFilterInfo(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CBaseFilter_QueryFilterInfo((void *)(uintptr_t)(a0), (struct o_102618c0_1 *)(uintptr_t)(a1), (struct o_102618c0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
