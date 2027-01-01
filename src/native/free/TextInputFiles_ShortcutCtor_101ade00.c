/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ade00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ShortcutCtor_101ade00.h"

void TextInputFiles_ShortcutCtor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi, uint32_t in_ebx)
{
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033791cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    ebx = in_ebx;
    esi = param_1 - 0x103d3c84u + 0xcu;
    edi = 2u;
L_101ade27: ;
    edx = 0x103d3c84u;
L_101ade2c: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edx));
    xi_st8(XI_PTR(unsigned char *, edx + esi), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        edx = edx + 1u;
        ebx = (ebx & 0xffffff00u) | t1;
        goto L_101ade2c;
    }
    ebx = (ebx & 0xffffff00u) | t1;
    if (edi != 1u)
    {
        esi = esi + 0x79u;
        edi = edi - 1u;
        goto L_101ade27;
    }
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x104u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x105u), (uint8_t)(1u));
    return;
}
