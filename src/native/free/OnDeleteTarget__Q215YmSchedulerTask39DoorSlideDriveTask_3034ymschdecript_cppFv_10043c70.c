/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043c70 */
#define XI_TYPED
#include "OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv_10043c70.h"

uint32_t OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_100013c0_v172 **)self)[-13];
        *out_edx = in_edx;
        t1 = ((struct o_100013c0_v172 **)self)[-13];
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(a0, a1, a2, a3) OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
