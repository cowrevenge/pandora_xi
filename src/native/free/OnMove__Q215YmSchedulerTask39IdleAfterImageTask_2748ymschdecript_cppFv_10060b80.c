/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060b80 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv_10060b80.h"

uint32_t OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(struct o_10060b80_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_10060b80_v2 *ecx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    struct o_10001cc0_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_78->f_14a4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_78->f_14a4;
        goto L_10060ba8;
    }
    eax = (in_eax & 0xffffff00u) | self->f_78->f_14a4;
    ecx = self->f_78;
    if (ecx != 0)
    {
        *out_eax = (uintptr_t)ecx->f_0;
        t1 = ecx->f_0;
        XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t2 = (uint32_t)(*out_eax);
        eax = t2;
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t3->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    t4 = (uint32_t)(*out_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10060ba8:;
    return ((uint32_t)eax) & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(a0, a1, a2, a3, a4) (XI_SP(a2) OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv((struct o_10060b80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
