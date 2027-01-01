/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cea30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_GetGridFurniture_101cea30.h"

void FurnitureLocatedInfo_GetGridFurniture(unsigned char *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) < 32)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        if ((int32_t)edx <= 0) goto L_101cea53;
        eax = 0u;
        esi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_101cea47: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi)) == arg1) goto L_101cea5e;
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            esi = esi + 4u;
            goto L_101cea47;
        }
L_101cea53: ;
        xi_st32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(arg1));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(t1));
    }
L_101cea5e: ;
    return;
}
