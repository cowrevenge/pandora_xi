/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendCmpDefault_inner_step_100e6fc0.h"

uint32_t gcFriendCmpDefault_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    eax = arg1 + 0xa0u;
    ecx = arg1;
    edx = in_edx;
    ebx = in_ebx;
    esi = arg2 + 0xa0u;
L_100e6fd6: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100e6fff;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)ecx == 0u) goto L_100e6ffa;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100e6fff;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_100e6fd6;
    }
L_100e6ffa: ;
    return 0u;
L_100e6fff: ;
    return -cf + 1u - cf;
    return eax;
}
