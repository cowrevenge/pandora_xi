/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_bit_math_routine_d_1006b590.h"

uint32_t script_bit_math_routine_d(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (arg1 != 0u)
    {
        eax = arg1;
    }
    else
    {
        eax = 0x1047c010u;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0xffffffffu;
L_1006b5a4: ;
    if (xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self))) != 0x5cu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self)));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self)));
        edi = esi;
    }
    if ((uint8_t)edx == 0u) goto L_1006b5ba;
    if ((uint8_t)edx == 0x2eu) goto L_1006b5ba;
    esi = esi + 1u;
    goto L_1006b5a4;
L_1006b5ba: ;
    if (xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 1u)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 1u));
        esi = 0u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 1u));
    ecx = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 1u);
        esi = 0u;
L_1006b5c8: ;
        if ((uint8_t)edx == 0x2eu) goto L_1006b5e6;
        if ((int8_t)edx >= 97)
        {
            if ((int8_t)edx <= 122)
            {
                edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 0xe0u);
            }
        }
        xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)edx));
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            ecx = ecx + 1u;
            esi = esi + 1u;
            goto L_1006b5c8;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        esi = esi + 1u;
    }
L_1006b5e6: ;
    xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)(0u));
    *out_edx = edx;
    return (uint32_t)(eax);
}
