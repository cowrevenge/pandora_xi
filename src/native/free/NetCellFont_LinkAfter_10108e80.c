/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_LinkAfter_10108e80.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

uint32_t NetCellFont_LinkAfter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (arg2 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = arg2 - (uint32_t)(uintptr_t)(self);
        }
        xi_st16(XI_PTR(unsigned char *, arg1 + 8u), (uint16_t)((uint16_t)eax));
    }
    if (arg2 == 0u) goto L_10108eb3;
    if (xi_ld16(XI_PTR(unsigned char *, arg2 + 0xau)) == 0u) goto L_10108eb3;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xau));
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
L_10108eb5: ;
    if (arg1 != 0u)
    {
        if (eax == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = eax - (uint32_t)(uintptr_t)(self);
        }
        xi_st16(XI_PTR(unsigned char *, arg1 + 0xau), (uint16_t)((uint16_t)eax));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        edx = arg2;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
            edx = arg2;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
            xi_st16(XI_PTR(unsigned char *, eax + 0xau), (uint16_t)((uint16_t)(arg1 - (uint32_t)(uintptr_t)(self))));
            edx = arg1 - (uint32_t)(uintptr_t)(self);
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
            xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)((uint16_t)(arg1 - (uint32_t)(uintptr_t)(self))));
            edx = arg1 - (uint32_t)(uintptr_t)(self);
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        goto L_10108f13;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax != 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10108f20;
    }
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
L_10108f13: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)t1));
    *out_eax = (eax & 0xffff0000u) | t1;
    t2 = GNString_Compare_RC8GNString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), edx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_10108f20: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        goto L_10108f34;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    if (ecx + (uint16_t)eax != 0u)
    {
        eax = ecx + (uint16_t)eax;
        goto L_10108f37;
    }
    eax = ecx + (uint16_t)eax;
L_10108f34: ;
    xi_st32(XI_PTR(unsigned char *, ecx + 0x10u), (uint32_t)(arg1));
L_10108f37: ;
    *out_edx = edx;
    return eax;
L_10108eb3: ;
    eax = 0u;
    goto L_10108eb5;
    return 0u;
}
