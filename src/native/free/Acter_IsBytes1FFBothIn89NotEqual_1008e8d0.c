/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

uint32_t Acter_IsBytes1FFBothIn89NotEqual(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 != 0u) goto L_1008e8dd;
    return in_eax & 0xffffff00u;
L_1008e8dd: ;
    if (xi_ld8(self + (511)) < 8u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
        goto L_1008e8eb;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
    if ((uint8_t)eax <= 9u) goto L_1008e8ed;
L_1008e8eb: ;
    eax = eax & 0xffffff00u;
L_1008e8ed: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) < 8u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511)));
        goto L_1008e8fd;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511)));
    if ((uint8_t)ecx <= 9u) goto L_1008e8ff;
L_1008e8fd: ;
    ecx = ecx & 0xffffff00u;
L_1008e8ff: ;
    if ((uint8_t)eax == 0u) goto L_1008e913;
    if ((uint8_t)ecx == 0u) goto L_1008e913;
    if ((uint8_t)eax == (uint8_t)ecx) goto L_1008e913;
    return 1u;
L_1008e913: ;
    return 0u;
    return eax;
}
