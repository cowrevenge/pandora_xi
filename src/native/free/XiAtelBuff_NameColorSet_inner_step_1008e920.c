/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_NameColorSet_inner_step_1008e920.h"

uint32_t XiAtelBuff_NameColorSet_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_1008e999;
    }
    if (xi_ld8(self + (511)) < 0x28u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
        goto L_1008e999;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
    if ((uint8_t)eax > 0x2bu) goto L_1008e999;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) < 0x28u) goto L_1008e999;
    edx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511));
    if ((uint8_t)edx > 0x2bu) goto L_1008e999;
    if ((uint8_t)eax == 0x28u) goto L_1008e953;
    if ((uint8_t)eax == 0x2au) goto L_1008e953;
    ebx = in_ebx & 0xffffff00u;
L_1008e955: ;
    if ((uint8_t)edx == 0x29u) goto L_1008e963;
    if ((uint8_t)edx == 0x2bu) goto L_1008e963;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1008e965: ;
    if ((uint8_t)ebx == (uint8_t)ecx) goto L_1008e991;
    if ((uint8_t)eax == 0x29u) goto L_1008e976;
    if ((uint8_t)eax == 0x2bu) goto L_1008e976;
    ecx = ecx & 0xffffff00u;
L_1008e978: ;
    if ((uint8_t)edx == 0x28u) goto L_1008e986;
    if ((uint8_t)edx == 0x2au) goto L_1008e986;
    eax = eax & 0xffffff00u;
L_1008e988: ;
    if ((uint8_t)ecx == (uint8_t)eax) goto L_1008e991;
    return 0u;
L_1008e953: ;
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_1008e955;
L_1008e963: ;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
    goto L_1008e965;
L_1008e976: ;
    ecx = (ecx & 0xffffff00u) | 1u;
    goto L_1008e978;
L_1008e986: ;
    eax = (eax & 0xffffff00u) | 1u;
    goto L_1008e988;
L_1008e991: ;
    return 1u;
L_1008e999: ;
    return eax & 0xffffff00u;
    return eax;
}
