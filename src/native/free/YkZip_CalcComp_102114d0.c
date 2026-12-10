/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102114d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_CalcComp_102114d0.h"

uint32_t YkZip_CalcComp(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg2 <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
L_102114e8: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) != 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            if (ecx != 0u)
            {
                eax = eax + 1u;
                ecx = 0u;
            }
            eax = eax + 1u;
            ebx = (ebx & 0xffffff00u) | (uint8_t)edx;
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            if ((uint8_t)ebx != 0u)
            {
                eax = eax + 1u;
                ecx = 1u;
                ebx = ebx & 0xffffff00u;
            }
            else
            {
                if (ecx == 0xffu)
                {
                    eax = eax + 2u;
                    ecx = 0u;
                }
                ecx = ecx + 1u;
            }
        }
        if ((int32_t)(esi + 1u) < (int32_t)arg2)
        {
            esi = esi + 1u;
            goto L_102114e8;
        }
        if (ecx != 0u)
        {
            eax = eax + 1u;
        }
    }
    return eax;
    return eax;
}
