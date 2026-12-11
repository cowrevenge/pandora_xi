/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_LinkBefore_10108f40.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

void NetCellFont_LinkBefore(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 == 0u) goto L_10108f5a;
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) == 0u) goto L_10108f5a;
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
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
    eax = (uint32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self));
        }
        xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)eax));
        if (arg2 == 0u)
        {
            edx = 0u;
        }
        else
        {
    edx = (uint32_t)(uintptr_t)(arg2 - (uint32_t)(uintptr_t)(self));
        }
        xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)((uint16_t)edx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        if (self + (uint16_t)eax == 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
        }
        else
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
            xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(uintptr_t)((uint16_t)(arg1 - (uint32_t)(uintptr_t)(self))));
    edx = (uint32_t)(uintptr_t)(arg1 - (uint32_t)(uintptr_t)(self));
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        if (self + (uint16_t)eax == 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
        }
        else
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
            xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(uintptr_t)((uint16_t)(arg1 - (uint32_t)(uintptr_t)(self))));
    edx = (uint32_t)(uintptr_t)(arg1 - (uint32_t)(uintptr_t)(self));
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        goto L_10108fcd;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    if (self + (uint16_t)eax != 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_10108fda;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
L_10108fcd: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st16(self + (8), (uint16_t)((uint16_t)t1));
    *out_eax = (eax & 0xffff0000u) | t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((GNString_Compare_RC8GNString(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u));
    t3 = in_ecx;
    t4 = in_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
L_10108fda: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        goto L_10108fee;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    if (ecx + (uint16_t)eax != 0u)
    {
        eax = ecx + (uint16_t)eax;
        goto L_10108ff1;
    }
    eax = ecx + (uint16_t)eax;
L_10108fee: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(arg1));
L_10108ff1: ;
    *out_edx = edx;
    return;
L_10108f5a: ;
    eax = 0u;
    goto L_10108f5c;
}
