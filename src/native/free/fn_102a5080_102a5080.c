/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a5080_102a5080.h"

uint32_t fn_102a5080(uint32_t arg1, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        goto L_102a5090;
    }
    return 0u;
L_102a5090: ;
    if ((int32_t)edx <= 0)
    {
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        ecx = 0u;
        esi = eax;
L_102a509b: ;
        d1 = (double)arg_0x8;
        if (d1 < (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) goto L_102a50b0;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (*pnx_top), 0u, in_fswx);
        if ((int32_t)(ecx + 1u) < (int32_t)edx)
        {
            ecx = ecx + 1u;
            esi = esi + 0x30u;
            goto L_102a509b;
        }
        ecx = ecx + 1u;
    }
L_102a50b0: ;
    return ecx;
    return eax;
}
