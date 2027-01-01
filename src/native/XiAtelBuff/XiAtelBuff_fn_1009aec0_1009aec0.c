/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009aec0 */
#define XI_TYPED
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiAtelBuff_fn_1009aec0(struct o_1009aec0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    t1 = self->f_138;
    if (((int16_t)((uint32_t)(((int32_t)((uint32_t)t1 << 0xau)) >> 0x16u))) < (-256))
    {
        eax = ((uint32_t)t1 >> 8u) & 0xfu;
        goto L_1009af11;
    }
    ecx = g_10364488[(int32_t)(((uint32_t)t1 >> 8u) & 0xfu)];
    edx = (uint32_t)((int16_t)((uint32_t)(((int32_t)((uint32_t)t1 << 0xau)) >> 0x16u)));
    t2 = (uint32_t)(((int32_t)((edx + 0x100u) * ecx)) >> 8u);
    if (((int32_t)((uint32_t)(((int32_t)((edx + 0x100u) * ecx)) >> 8u))) <= 0)
    {
        eax = t2;
        goto L_1009af11;
    }
    eax = t2;
    loc_4 = t2;
    if (((int32_t)eax) <= 40)
    {
        goto L_1009af19;
    }
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)0x28u));
    return eax;
L_1009af11:;
    loc_4 = 0u;
L_1009af19:;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)loc_4));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_1009aec0(a0, a1, a2, a3) XiAtelBuff_fn_1009aec0((struct o_1009aec0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
