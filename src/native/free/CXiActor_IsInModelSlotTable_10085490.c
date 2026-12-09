/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_IsInModelSlotTable_10085490.h"

uint32_t CXiActor_IsInModelSlotTable(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
        goto L_100854fa;
    }
    eax = xi_ld32(self + (112));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (164)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (168)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (172)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (176)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (180)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (184)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (188)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (192)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (200)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (204)) == (uint32_t)(uintptr_t)(self)) goto L_100854f7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (208)) != (uint32_t)(uintptr_t)(self)) goto L_100854fa;
L_100854f7: ;
    return (eax & 0xffffff00u) | 1u;
L_100854fa: ;
    return eax & 0xffffff00u;
    return eax;
}
