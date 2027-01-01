/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100618e0 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv_100618e0.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv(uintptr_t self, uintptr_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    uint32_t v_edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        v_eax = eax;
        v_edx = edx;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_100013c0_v172 **)self)[-13];
        *out_edx = edx;
        t1 = ((struct o_100013c0_v172 **)self)[-13];
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv(a0, a1, a2, a3, a4, a5) OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
