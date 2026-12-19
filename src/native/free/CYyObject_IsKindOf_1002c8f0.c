/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t CYyObject_IsKindOf(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1002c907;
    }
    eax = t2;
    edx = t3;
L_1002c8fc: ;
    if (eax == arg1) goto L_1002c90c;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1002c8fc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_1002c907: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1002c90c: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
