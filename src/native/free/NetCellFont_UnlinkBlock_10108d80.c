/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UnlinkBlock_10108d80.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

uint32_t NetCellFont_UnlinkBlock(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        goto L_10108d9c;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax != 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10108dc3;
    }
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
L_10108d9c: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        goto L_10108db8;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    if ((uint32_t)(uintptr_t)(self) + (uint16_t)eax == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
        goto L_10108db8;
    }
    eax = (uint32_t)(uintptr_t)(self) + (uint16_t)eax;
    edx = xi_ld16(XI_PTR(unsigned char *, eax + 6u));
L_10108dba: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)edx));
    *out_eax = eax;
    t1 = GNString_Compare_RC8GNString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), edx, out_edx);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
L_10108dc3: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        goto L_10108dd7;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    if (ecx + (uint16_t)eax != 0u)
    {
        eax = ecx + (uint16_t)eax;
        goto L_10108dee;
    }
    eax = ecx + (uint16_t)eax;
L_10108dd7: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        eax = ecx + (uint16_t)eax;
    }
    xi_st32(XI_PTR(unsigned char *, ecx + 0x10u), (uint32_t)(eax));
L_10108dee: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        t3 = ecx + (uint16_t)eax;
        eax = t3;
        edx = t3;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        if (ecx + (uint16_t)eax == 0u)
        {
            eax = ecx + (uint16_t)eax;
        }
        else
        {
            eax = ecx + (uint16_t)eax;
            if (edx == 0u)
            {
                edx = 0u;
            }
            else
            {
                edx = edx - ecx;
            }
            xi_st16(XI_PTR(unsigned char *, eax + 0xau), (uint16_t)((uint16_t)edx));
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
        t4 = ecx + (uint16_t)eax;
        eax = t4;
        edx = t4;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        goto L_10108e6d;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
    if (ecx + (uint16_t)eax == 0u)
    {
        eax = ecx + (uint16_t)eax;
        goto L_10108e6d;
    }
    eax = ecx + (uint16_t)eax;
    if (edx == 0u) goto L_10108e67;
    xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)((uint16_t)(edx - ecx)));
    xi_st16(XI_PTR(unsigned char *, arg1 + 8u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1 + 0xau), (uint16_t)(0u));
    *out_edx = edx - ecx;
    return eax;
L_10108db8: ;
    edx = 0u;
    goto L_10108dba;
L_10108e67: ;
    xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)(0u));
    edx = 0u;
L_10108e6d: ;
    xi_st16(XI_PTR(unsigned char *, arg1 + 8u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1 + 0xau), (uint16_t)(0u));
    *out_edx = edx;
    return eax;
}
