/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031803c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cropzeros_1031803c_1031803c.h"

void free_cropzeros_1031803c(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
        edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x103d0240u));
        goto L_10318058;
    }
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x103d0240u));
L_1031804c: ;
    if ((uint8_t)ecx == (uint8_t)edx) goto L_10318058;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_1031804c;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    eax = eax + 1u;
L_10318058: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = eax + 1u;
        goto L_10318089;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = eax + 1u;
L_1031805f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10318072;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0x65u) goto L_10318072;
    if ((uint8_t)ecx == 0x45u) goto L_10318072;
    eax = eax + 1u;
    goto L_1031805f;
L_10318072: ;
    ecx = eax;
L_10318074: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0x30u)
    {
        eax = eax - 1u;
        goto L_10318074;
    }
    eax = eax - 1u;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == (uint8_t)edx)
    {
        eax = eax - 1u;
    }
L_1031807f: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_1031807f;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
L_10318089: ;
    *out_edx = edx;
    return;
}
