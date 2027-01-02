/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043c70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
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
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = ((struct o_n21896 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(52, 104)))->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_n21896 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(52, 104)))->f_0;
        t2 = XI_CALL((uintptr_t)(*(uintptr_t *)((unsigned char *)t1 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(a0, a1, a2, a3) OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
