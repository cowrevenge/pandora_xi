/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100741e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_SubRef_100741e0.h"

uint32_t YmResourceFile_SubRef(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 < (uint32_t)(uintptr_t)(self) + 8u)
    {
        eax = arg1;
        goto L_10074218;
    }
    if (arg1 > (uint32_t)(uintptr_t)(self) + 0x40004u)
    {
        eax = arg1;
        goto L_10074218;
    }
    if (arg1 == 0u)
    {
        ecx = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (ecx < (uint32_t)(uintptr_t)(self) + 8u)
    {
        eax = arg1;
        goto L_10074212;
    }
    if (arg1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (eax <= (uint32_t)(uintptr_t)(self) + 0x40004u) goto L_10074218;
L_10074212: ;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    return (eax & 0xffffff00u) | 1u;
L_10074218: ;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    return eax & 0xffffff00u;
    return eax;
}
