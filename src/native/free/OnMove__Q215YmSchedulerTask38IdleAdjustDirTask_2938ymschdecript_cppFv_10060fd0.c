/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060fd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_10060fd0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv(struct o_10060fd0_0 *self, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d2;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = g_1047bfa8;
    d2 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    self->f_74 = (float)((float)d2);
    if (!(d2 < ((double)g_103295d8)))
    {
        goto L_10060ff8;
    }
    eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    *out_eax = eax;
    *out_edx = self->f_0;
    t3 = self->f_0;
    t4 = XI_CALL_AT(0, (uintptr_t)(*(uintptr_t *)((unsigned char *)t3 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10060ff8:;
    *out_edx = in_edx;
    t6 = (XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return (uint32_t)t6 & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv((struct o_10060fd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
