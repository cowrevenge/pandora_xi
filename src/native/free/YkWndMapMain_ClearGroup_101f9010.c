/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_ClearGroup_101f9010.h"

uint32_t YkWndMapMain_ClearGroup(unsigned char *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    eax = (uint32_t)(uintptr_t)(self) + 0x3f4u;
    edx = (uint32_t)(uintptr_t)(self) + 0x8a0u;
    edi = 2u;
L_101f9026: ;
    esi = 0xau;
L_101f902b: ;
    xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)(0u));
    if (esi != 1u)
    {
        eax = eax + 0x20u;
        edx = edx + 0x16u;
        esi = esi - 1u;
        goto L_101f902b;
    }
    eax = eax + 0x20u;
    edx = edx + 0x16u;
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_101f9026;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10eu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10fu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa48u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa45u), (uint8_t)(0u));
    if ((uint8_t)arg1 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa45u), (uint8_t)(1u));
    }
    return eax;
}
