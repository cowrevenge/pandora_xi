/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ceef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetY_101cead0.h"

uint32_t FurnitureLocatedInfo_Dislocate(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_edx = (uint32_t)(uintptr_t)(self);
    t1 = YkFurniture_CanHang(XI_CAST(unsigned char *, arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)eax == 0u) goto L_101cef3c;
    eax = edx + 0x1041u;
    ecx = (ecx & 0xffffff00u) | 4u;
    edx = 0x5cu;
    ebx = in_ebx;
L_101cef12: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax - 1u)) != xi_ld8(XI_PTR(unsigned char *, arg1 + 5u)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax - 1u));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)((uint8_t)ecx));
        }
    }
    if (edx != 1u)
    {
        eax = eax + 5u;
        edx = edx - 1u;
        goto L_101cef12;
    }
    eax = eax + 5u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cef3c: ;
    reg_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t4 = (YkFurniture_GetY(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0u) goto L_101cef86;
    eax = edx + 2u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef51: ;
    edx = 0x1au;
L_101cef56: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax - 2u)) != xi_ld8(XI_PTR(unsigned char *, arg1 + 5u)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax - 2u));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + 2u), (uint8_t)(3u));
            xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0u));
        }
    }
    if (edx != 1u)
    {
        eax = eax + 8u;
        edx = edx - 1u;
        goto L_101cef56;
    }
    eax = eax + 8u;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101cef51;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cef86: ;
    eax = edx + 3u;
    ecx = (ecx & 0xffffff00u) | 3u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef8b: ;
    edx = 0x1au;
L_101cef90: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax - 2u)) != xi_ld8(XI_PTR(unsigned char *, arg1 + 5u)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax - 2u));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax));
            t7 = xi_ld8(XI_PTR(unsigned char *, eax - 3u));
            xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
            if ((uint8_t)t7 == 0u)
            {
                ebx = (ebx & 0xffffff00u) | t7;
                xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)((uint8_t)ecx));
            }
            else
            {
                ebx = (ebx & 0xffffff00u) | t7;
                t8 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
                xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)((uint8_t)(t8 | 2u)));
            }
        }
    }
    if (edx != 1u)
    {
        eax = eax + 8u;
        edx = edx - 1u;
        goto L_101cef90;
    }
    eax = eax + 8u;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101cef8b;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}
