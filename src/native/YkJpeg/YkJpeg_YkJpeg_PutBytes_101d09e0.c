/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d09e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"

uint32_t YkJpeg_YkJpeg_PutBytes(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t esi;
    uint32_t t1;

    if ((int32_t)param_3 <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ebx = in_ebx;
L_101d09f2: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u))) goto L_101d0a11;
        esi = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
        xi_st8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, param_1 + 8u))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2 + eax))));
        t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) + 1u;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(t1));
        if ((int32_t)(eax + 1u) < (int32_t)param_3)
        {
            eax = eax + 1u;
            ebx = t1;
            goto L_101d09f2;
        }
        eax = eax + 1u;
    }
L_101d0a11: ;
    return eax;
}
