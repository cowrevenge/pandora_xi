/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_InvertBytes_10257300.h"

uint32_t DmsgText_InvertBytes(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;

    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg3 <= 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            eax = 0u;
            edx = in_edx;
L_10257316: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax));
            xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)((uint8_t)~t1));
            if ((int32_t)(eax + 1u) < (int32_t)arg3)
            {
                eax = eax + 1u;
                edx = (edx & 0xffffff00u) | (uint8_t)~t1;
                goto L_10257316;
            }
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | (uint8_t)~t1;
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
