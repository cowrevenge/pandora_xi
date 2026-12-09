/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_global_state_small_c_1012a300.h"

uint32_t NetCellFont_global_state_small_c(uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x1036f118u)) == 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036f118u));
        edx = in_edx;
        goto L_1012a32e;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036f118u));
    ecx = 0x1036f118u;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ebx = in_ebx;
L_1012a316: ;
    if ((uint8_t)edx != (uint8_t)eax) goto L_1012a324;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) == xi_ld8(XI_PTR(unsigned char *, ecx) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_1012a333;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
L_1012a324: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != 0xffu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
        ecx = ecx + 2u;
        goto L_1012a316;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
L_1012a32e: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1012a333: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
