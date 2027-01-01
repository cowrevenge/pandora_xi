/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"

uint32_t YkFurniture_ResetColor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)(0x80u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0xfff8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)((uint16_t)arg1));
    *out_edx = in_edx;
    t1 = YkFurniture_CanBePut(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
            ebx = 0u;
            edi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_101cea0f: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi));
                *out_edx = edx;
                YkFurniture_ResetColor(XI_CAST(unsigned char *, ecx), arg1, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
                t3 = (*out_edx);
                edx = t3;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
                ebx = ebx + 1u;
                edi = edi + 4u;
                goto L_101cea0f;
            }
        }
    }
    return reg_eax;
}
