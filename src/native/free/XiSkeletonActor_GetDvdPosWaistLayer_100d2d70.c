/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"

uint32_t XiSkeletonActor_GetDvdPosWaistLayer(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)arg1 < 9)
    {
        edi = arg1;
    }
    else
    {
        edi = 1u;
    }
    if (arg2 != 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (2177)) - 1u;
        goto L_100d2dfe;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (2177)) - 1u;
    if ((int32_t)eax < 0)
    {
        eax = 0u;
    }
    if (arg3 == 1u) goto L_100d2dac;
    if (arg3 != 2u) goto L_100d2dac;
    ecx = (uint32_t)(int8_t)xi_ld8(self + (2186));
L_100d2db3: ;
    if ((int32_t)ecx >= 0) goto L_100d2dbf;
    *out_edx = arg3;
    return 0xffffffffu;
L_100d2dac: ;
    ecx = (uint32_t)(int8_t)xi_ld8(self + (2171));
    goto L_100d2db3;
L_100d2dbf: ;
    if (arg3 == 1u)
    {
        eax = eax + edi * 2u;
        goto L_100d2dec;
    }
    eax = eax + edi * 2u;
    if (arg3 == 2u) goto L_100d2dda;
    t1 = xi_ld16(XI_PTR(unsigned char *, 0x1035d768u + eax * 2u));
    *out_edx = t1;
    return ecx + t1;
L_100d2dda: ;
    t2 = xi_ld16(XI_PTR(unsigned char *, 0x1035d7a0u + eax * 2u));
    *out_edx = t2;
    return ecx + t2;
L_100d2dec: ;
    t3 = xi_ld16(XI_PTR(unsigned char *, 0x1035d7d8u + eax * 2u));
    *out_edx = t3;
    return ecx + t3;
L_100d2dfe: ;
    if ((int32_t)eax > 0) goto L_100d2e10;
    sf = (int32_t)eax < 0;
    if (sf)
    {
        eax = 0u;
    }
    if (arg2 == 0u) goto L_100d2e10;
    *out_edx = arg2;
    return 0u;
L_100d2e10: ;
    *out_edx = arg2;
    return eax + xi_ld16(XI_PTR(unsigned char *, 0x1035f410u + edi * 2u)) + 3u;
    return eax;
}
