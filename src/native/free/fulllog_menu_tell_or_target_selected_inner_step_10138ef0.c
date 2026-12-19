/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fulllog_menu_tell_or_target_selected_inner_step_10138ef0.h"

uint32_t fulllog_menu_tell_or_target_selected_inner_step(unsigned char *self, uint32_t in_ebx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(self + (28)) == xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (8)))
    {
        eax = xi_ld32(self + (80));
        goto L_10138f00;
    }
    eax = xi_ld32(self + (80));
    return eax & 0xffffff00u;
L_10138f00: ;
    if (xi_ld32(self + (32)) == xi_ld32(XI_PTR(unsigned char *, eax) + (12)))
    {
        edx = xi_ld32(self + (32));
        goto L_10138f0e;
    }
    return eax & 0xffffff00u;
L_10138f0e: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    esi = eax + 0x18u;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
L_10138f15: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10138f43;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)ecx == 0u) goto L_10138f39;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10138f43;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_10138f15;
    }
L_10138f39: ;
    return 1u;
L_10138f43: ;
    return (-cf + 1u - cf & 0xffffff00u) | -cf + 1u == cf;
    return eax;
}
