/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102618c0 */
#define XI_TYPED
#include "CBaseFilter_QueryFilterInfo_102618c0.h"

/* not converted yet: wide_string_copy_bounded */
#ifdef XI_JUDGE32
#include "wide_string_copy_bounded_102660b0.h"
#define wide_string_copy_bounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(wide_string_copy_bounded)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t wide_string_copy_bounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t CBaseFilter_QueryFilterInfo(void *self, struct o_102618c0_1 *arg1, struct o_102618c0_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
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
        wide_string_copy_bounded((uintptr_t)self, (uintptr_t)arg2, (uintptr_t)((struct o_1002d980_2 *)eax), 0x80u);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    t2 = (uintptr_t)arg1->f_34;
    arg2->f_100 = t2;
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
        *out_edx = edx;
        XI_CALL((uintptr_t)(*((struct o_10019030_0 **)eax))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_10019030_0 **)eax)), (uintptr_t)((struct o_10019030_0 **)eax));
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_QueryFilterInfo(a0, a1, a2, a3, a4, a5) CBaseFilter_QueryFilterInfo((void *)(uintptr_t)(a0), (struct o_102618c0_1 *)(uintptr_t)(a1), (struct o_102618c0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))
