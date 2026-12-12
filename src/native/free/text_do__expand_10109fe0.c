/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do__expand_10109fe0.h"

void text_do__expand(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101091d0u)(arg2);
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st8(XI_PTR(unsigned char *, arg2 + ecx), (uint8_t)(0u));
        if ((int32_t)((uint8_t)arg3 != 0u) >= (int32_t)arg2)
        {
            ecx = arg2 + ecx - 1u;
        }
        else
        {
            ecx = arg2 + ecx - 1u;
            esi = arg1;
            edi = arg2 - ((uint8_t)arg3 != 0u);
L_1010a00e: ;
            t2 = xi_divu(esi, 0xau);
            t3 = xi_modu(esi, 0xau);
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)t3 + 0x30u)));
            if (edi != 1u)
            {
                ecx = ecx - 1u;
                esi = t2;
                edi = edi - 1u;
                goto L_1010a00e;
            }
            ecx = ecx - 1u;
        }
        if ((uint8_t)arg3 != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)arg3));
        }
    }
    return;
}
