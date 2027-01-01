/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061f10 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv_10061f10.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t in_edx)
{
    uint32_t reg_edx = in_edx;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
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
        reg_edx = in_edx;
        t1 = ((struct o_100013c0_v172 **)self)[-13];
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = reg_edx;
        eax = t2;
        edx = t3;
    }
    reg_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv(a0, a1, a2, a3) OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
