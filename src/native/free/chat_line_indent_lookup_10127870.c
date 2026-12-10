/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_line_indent_lookup_10127870.h"

uint32_t chat_line_indent_lookup(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1036e888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1036e888u));
        edx = in_edx;
        goto L_101278ab;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1036e888u));
    ecx = 0u;
L_10127886: ;
    if ((uint32_t)(int16_t)eax == (uint8_t)arg1)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_1012789e;
    }
    eax = (uint32_t)(int16_t)eax;
    if (xi_ld16(XI_PTR(unsigned char *, 0x1036e88cu + ecx * 4u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036e88cu + ecx * 4u));
        ecx = ecx + 1u;
        goto L_10127886;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036e88cu + ecx * 4u));
    *out_edx = (uint8_t)arg1;
    return eax & 0xffffff00u;
L_1012789e: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036e88bu + ecx * 4u)) == 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
        edx = xi_ld8(XI_PTR(unsigned char *, 0x1036e88bu + ecx * 4u));
        goto L_101278ad;
    }
    eax = (eax & 0xffffff00u) | 1u;
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1036e88bu + ecx * 4u));
L_101278ab: ;
    eax = eax & 0xffffff00u;
L_101278ad: ;
    *out_edx = edx;
    return eax;
    return eax;
}
