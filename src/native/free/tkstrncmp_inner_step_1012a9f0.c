/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "tkstrncmp_inner_step_1012a9f0.h"

void tkstrncmp_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_1012aa11;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
L_1012a9fa: ;
    if ((uint8_t)ecx == 9u) goto L_1012aa09;
    if ((uint8_t)ecx == 0x20u) goto L_1012aa09;
    if ((uint8_t)ecx != 0x2cu) goto L_1012aa11;
L_1012aa09: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_1012a9fa;
    }
L_1012aa11: ;
    return;
}
