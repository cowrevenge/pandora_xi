/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"

uint32_t VCalibrate2_es_anmo_shared_step_a(unsigned char *self)
{
uint32_t eax = 0u;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u);
    edi = 2u;
L_1017a63f: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (-36)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (-36));
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
            eax = eax + 8u;
            esi = 0u;
L_1017a654: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (184));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(2u));
            if (t1 != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
            }
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (188)) == xi_ld32(self + (380)))
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(1u));
            }
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)))
            {
                eax = eax + 0x16cu;
                esi = esi + 1u;
                goto L_1017a654;
            }
            eax = eax + 0x16cu;
        }
    }
    if (edi != 1u)
    {
        edx = edx + 0x78u;
        edi = edi - 1u;
        goto L_1017a63f;
    }
    return (uint32_t)(eax);
}
