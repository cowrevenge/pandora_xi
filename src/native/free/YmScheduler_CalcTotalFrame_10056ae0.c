/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uint32_t YmScheduler_CalcTotalFrame(unsigned char *self)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        esi = 0u;
        goto L_10056b12;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    esi = 0u;
    edi = 0u;
L_10056aed: ;
    if ((int32_t)esi < (int32_t)(edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 6u))))
    {
        edx = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 6u));
        esi = edx;
    }
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_10056b12;
    edx = xi_ld32(XI_PTR(unsigned char *, eax));
    edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 4u));
    if (eax + (edx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (edx >> 8u & 0x1fu) * 4u;
        goto L_10056aed;
    }
    eax = eax + (edx >> 8u & 0x1fu) * 4u;
L_10056b12: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(esi));
    return eax;
}
