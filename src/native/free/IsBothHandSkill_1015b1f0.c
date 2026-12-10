/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsBothHandSkill_1015b1f0.h"

uint32_t IsBothHandSkill(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;

    if ((int32_t)arg2 < (int8_t)xi_ld8(XI_PTRP(unsigned char *, arg1 + (uint32_t)(uintptr_t)(self) + 4u))) goto L_1015b20a;
    return 0u;
L_1015b20a: ;
    if ((int32_t)arg2 <= 0)
    {
        edx = 0u;
    }
    else
    {
    eax = (uint32_t)(uintptr_t)(arg1 * 0x50u + (uint32_t)(uintptr_t)(self) + 0x10u);
        edx = 0u;
        ebx = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
        edi = arg2;
L_1015b21f: ;
        if (xi_ld8(XI_PTR(unsigned char *, ebx + edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)))) != 0xau)
        {
            edx = edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            edx = edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edx = edx + 1u;
        }
        if (edi != 1u)
        {
            eax = eax + 4u;
            edi = edi - 1u;
            goto L_1015b21f;
        }
    }
    return edx + xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    return eax;
}
