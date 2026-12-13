/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009aec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiAtelBuff_fn_1009aec0(struct XiAtelBuff *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;

    t1 = (self->field_0x138);
    if ((int16_t)(uint32_t)((int32_t)(t1 << 0xau) >> 0x16u) < -256)
    {
        eax = t1 >> 8u & 0xfu;
        goto L_1009af11;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, 0x10364488u + (t1 >> 8u & 0xfu) * 2u));
    edx = (uint32_t)(int16_t)(uint32_t)((int32_t)(t1 << 0xau) >> 0x16u);
    t2 = (uint32_t)((int32_t)((edx + 0x100u) * ecx) >> 8u);
    if ((int32_t)(uint32_t)((int32_t)((edx + 0x100u) * ecx) >> 8u) <= 0)
    {
        eax = t2;
        goto L_1009af11;
    }
    eax = t2;
    loc_4 = t2;
    if ((int32_t)eax <= 40) goto L_1009af19;
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)0x28u);
    return eax;
L_1009af11: ;
    loc_4 = 0u;
L_1009af19: ;
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)loc_4);
    return eax;
    return eax;
}
