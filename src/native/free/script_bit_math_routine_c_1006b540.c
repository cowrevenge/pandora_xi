/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_bit_math_routine_c_1006b540.h"

uint32_t script_bit_math_routine_c(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_1006b54d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x5cu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    esi = (uint32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) + 1u);
    }
    if ((uint8_t)edx == 0u) goto L_1006b55e;
    eax = eax + 1u;
    goto L_1006b54d;
L_1006b55e: ;
    if (arg1 == 0u) goto L_1006b57b;
    ecx = (uint32_t)(uintptr_t)(esi + (uint32_t)(uintptr_t)(self));
    esi = (uint32_t)(uintptr_t)(arg1 - (esi + (uint32_t)(uintptr_t)(self)));
L_1006b56c: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_1006b56c;
    }
    edx = (edx & 0xffffff00u) | t1;
    *out_edx = edx;
    return arg1;
L_1006b57b: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(esi + (uint32_t)(uintptr_t)(self));
    return eax;
}
