/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060af0 */
#define XI_TYPED
#include "OnDeleteTarget__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv_10060af0.h"

uint32_t OnDeleteTarget__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(uintptr_t self, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t v_eax;
    uint32_t edx;
    struct o_10060ac0_v18 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        v_eax = eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_10060ac0_v18 **)self)[-13];
        *out_edx = in_edx;
        t1 = ((struct o_10060ac0_v18 **)self)[-13];
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        v_eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(a0, a1, a2, a3, a4) OnDeleteTarget__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
