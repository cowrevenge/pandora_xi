/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_LinkBefore_10108f40.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

uint32_t NetCellFont_LinkBefore(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg2 == 0u) goto L_10108f5a;
    if (xi_ld16(XI_PTR(unsigned char *, arg2 + 8u)) == 0u) goto L_10108f5a;
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 8u));
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
L_10108f5c: ;
    if (arg1 == 0u)
    {
        edx = arg2;
    }
    else
    {
        if (eax == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = eax - (uint32_t)(uintptr_t)(self);
        }
        xi_st16(XI_PTR(unsigned char *, arg1 + 8u), (uint16_t)((uint16_t)eax));
        if (arg2 == 0u)
        {
            edx = 0u;
        }
        else
        {
            edx = arg2 - (uint32_t)(uintptr_t)(self);
        }
        xi_st16(XI_PTR(unsigned char *, arg1 + 0xau), (uint16_t)((uint16_t)edx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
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
        goto L_10108fcd;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax != 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10108fda;
    }
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
L_10108fcd: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)t1));
    *out_eax = (eax & 0xffff0000u) | t1;
    t2 = GNString_Compare_RC8GNString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), edx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_10108fda: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        goto L_10108fee;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    if (ecx + (uint16_t)eax != 0u)
    {
        eax = ecx + (uint16_t)eax;
        goto L_10108ff1;
    }
    eax = ecx + (uint16_t)eax;
L_10108fee: ;
    xi_st32(XI_PTR(unsigned char *, ecx + 0x10u), (uint32_t)(arg1));
L_10108ff1: ;
    *out_edx = edx;
    return eax;
L_10108f5a: ;
    eax = 0u;
    goto L_10108f5c;
    return 0u;
}
