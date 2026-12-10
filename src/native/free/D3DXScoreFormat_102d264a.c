/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d264a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXScoreFormat_102d264a.h"

uint32_t D3DXScoreFormat(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10345d40u + xi_ld32(self + (4)) * 0x14u + xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) * 4u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_102d26b9;
    }
    eax = 0u;
    ebx = 5u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    loc_8 = 0u;
L_102d2672: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        loc_8 = loc_8 + 1u;
    }
    if (ecx >= xi_ld32(XI_PTRP(unsigned char *, esi + in_edx - (uint32_t)(uintptr_t)(self))))
    {
        edx = xi_ld32(XI_PTRP(unsigned char *, esi + in_edx - (uint32_t)(uintptr_t)(self)));
        cf = ecx < xi_ld32(XI_PTRP(unsigned char *, esi + in_edx - (uint32_t)(uintptr_t)(self)));
        zf = ecx == xi_ld32(XI_PTRP(unsigned char *, esi + in_edx - (uint32_t)(uintptr_t)(self)));
        if (!(cf || zf))
        {
            if (edx != 0u)
            {
                eax = eax + ((ecx - edx) << 0x10u);
            }
            else
            {
                eax = eax + 0x1000000u;
            }
        }
    }
    else
    {
        edx = xi_ld32(XI_PTRP(unsigned char *, esi + in_edx - (uint32_t)(uintptr_t)(self)));
        if (ecx != 0u)
        {
            eax = eax + edx - ecx;
            edx = edx - ecx;
        }
        else
        {
            eax = eax + 0x100u;
        }
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_102d2672;
    }
    if (loc_8 != eax >> 0x18u) goto L_102d26bc;
L_102d26b9: ;
    eax = 0xffffffffu;
L_102d26bc: ;
    *out_edx = edx;
    return eax;
    return eax;
}
