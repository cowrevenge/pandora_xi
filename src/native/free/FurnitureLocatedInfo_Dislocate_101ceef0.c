/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ceef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetY_101cead0.h"

void FurnitureLocatedInfo_Dislocate(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = YkFurniture_CanHang(XI_CAST(unsigned char *, arg1));
    t2 = in_ecx;
    t3 = in_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t3;
        goto L_101cef3c;
    }
    ecx = t2;
    edx = t3;
    eax = edx + 0x1041u;
    ecx = (ecx & 0xffffff00u) | 4u;
    edx = 0x5cu;
    ebx = in_ebx;
L_101cef12: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (5)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)ecx));
        }
    }
    if (edx != 1u)
    {
        eax = eax + 5u;
        edx = edx - 1u;
        goto L_101cef12;
    }
    return;
L_101cef3c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (YkFurniture_GetY(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = in_edx;
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101cef86;
    }
    edx = t6;
    eax = edx + 2u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef51: ;
    edx = 0x1au;
L_101cef56: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (5)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(3u));
            xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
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
    return;
L_101cef86: ;
    eax = edx + 3u;
    ecx = (ecx & 0xffffff00u) | 3u;
    ebx = in_ebx;
    esi = 0x14u;
L_101cef8b: ;
    edx = 0x1au;
L_101cef90: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (5)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (-3));
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
            if ((uint8_t)t7 == 0u)
            {
                ebx = (ebx & 0xffffff00u) | t7;
                xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)ecx));
            }
            else
            {
                ebx = (ebx & 0xffffff00u) | t7;
                xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (1)) | 2u));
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
    return;
}
