/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043a70 */
#define XI_TYPED
#include "OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_10043a70.h"

uint32_t OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = ((uint32_t)(*out_ecx)) - 0xffffffccu;
            goto E_10043a77;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10043a7e;
        default:
            break;
    }
E_10043a70:;
    if (self == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10043a77:;
        *out_eax = (uintptr_t)((struct o_10001cc0_1 **)self)[-13];
        *out_edx = in_edx;
        t1 = ((struct o_10001cc0_1 **)self)[-13];
        XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(self - 0x34u), (uintptr_t)1u);
        t2 = (uint32_t)(*out_eax);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_10043a7e:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(((a0) == 0x10043a77u ? 1u : (a0) == 0x10043a7eu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
