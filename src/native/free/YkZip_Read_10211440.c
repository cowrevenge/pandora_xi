/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Read_10211440.h"

void YkZip_Read(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + param_3) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)))
    {
        esi = param_3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
        edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        esi = eax - edx;
    }
    if ((int32_t)esi > 0)
    {
        edx = 0u;
L_10211462: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
        t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        param_3 = edx;
        xi_st8(XI_PTR(unsigned char *, t1 + t2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2 + edx))));
        t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 1u;
        t4 = param_3;
        xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(t3));
        if ((int32_t)(t4 + 1u) < (int32_t)esi)
        {
            edx = t4 + 1u;
            goto L_10211462;
        }
    }
    { *out_eax = esi; return; }
}
