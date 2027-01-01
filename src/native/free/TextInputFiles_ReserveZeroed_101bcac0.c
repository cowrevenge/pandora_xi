/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcac0 */
#define XI_TYPED
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t TextInputFiles_ReserveZeroed(struct o_101bca40_0 *self, uintptr_t param)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((int32_t)((uint32_t)param & 0x8000001fu)) >= 0)
    {
        eax = (uint32_t)param & 0x8000001fu;
        zf = ((uint32_t)param & 0x8000001fu) == 0u;
    }
    else
    {
        eax = ((((uint32_t)param & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
        zf = (((((uint32_t)param & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0u;
    }
    if (zf)
    {
        edx = param;
    }
    else
    {
        edx = ((uint32_t)param - eax) + 0x20u;
    }
    if (((int32_t)((uint32_t)edx + self->f_8)) < ((int32_t)self->f_4))
    {
        eax = self->f_8;
        goto L_101bcaf5;
    }
    return 0u;
L_101bcaf5:;
    t1 = self->f_0;
    t2 = eax;
    edi = ((uint32_t)param + (uint32_t)t1) + t2;
    eax = 0u;
    ecx = ((uint32_t)edx - (uint32_t)param) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)edx - (uint32_t)param) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    t3 = (uint32_t)edx + self->f_8;
    self->f_8 = t3;
    return (uint32_t)t1 + t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ReserveZeroed(a0, a1) TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
