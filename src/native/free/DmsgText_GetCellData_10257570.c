/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetCellData_10257570.h"

uint32_t DmsgText_GetCellData(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)arg3 < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) * arg2 + 0x40u)))
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) * arg2 + 0x40u;
        goto L_10257592;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) * arg2 + 0x40u));
    *out_edx = edx;
    return 0u;
L_10257592: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3 * 8u + eax + 8u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg3 * 8u + eax + 8u));
        goto L_1025759d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg3 * 8u + eax + 8u));
    *out_edx = edx;
    return 0u;
L_1025759d: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg3 * 8u + eax + 4u)))) == 1u)
    {
        ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg3 * 8u + eax + 4u));
        goto L_102575ac;
    }
    *out_edx = edx;
    return 0u;
L_102575ac: ;
    *out_edx = edx;
    return ecx + 0x1cu;
    return eax;
}
