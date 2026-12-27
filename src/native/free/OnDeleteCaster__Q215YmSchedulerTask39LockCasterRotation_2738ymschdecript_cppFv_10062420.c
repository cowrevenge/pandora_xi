/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062420 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask39LockCasterRotation_2738ymschdecript_cppFv_10062420.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask39LockCasterRotation_2738ymschdecript_cppFv(uintptr_t self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_10001cc0_1 **)self)[-13];
        *out_edx = in_edx;
        t1 = ((struct o_10001cc0_1 **)self)[-13];
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(self - 0x34u), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask39LockCasterRotation_2738ymschdecript_cppFv(a0, a1, a2, a3, a4, a5) (XI_SP(a3) OnDeleteCaster__Q215YmSchedulerTask39LockCasterRotation_2738ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
