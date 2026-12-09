/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e71f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_bit_math_routine_a_100e71f0.h"

uint32_t friend_bit_math_routine_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    eax = arg1 + 0xb4u;
    ecx = arg1;
    edx = in_edx;
    ebx = in_ebx;
    esi = arg2 + 0xb4u;
L_100e7206: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100e722f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)ecx == 0u) goto L_100e722a;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100e722f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_100e7206;
    }
L_100e722a: ;
    *out_edx = edx;
    return 0u;
L_100e722f: ;
    *out_edx = edx;
    return -cf + 1u - cf;
    return eax;
}
