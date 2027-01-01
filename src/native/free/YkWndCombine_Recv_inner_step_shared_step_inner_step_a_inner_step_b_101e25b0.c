/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e25b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b_101e25b0.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(unsigned char *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) == 0x73ffu) goto L_101e25c9;
    return arg1 & 0xffffff00u;
L_101e25c9: ;
    if (((xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) ^ xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) & 0x7fffu) == 0u) goto L_101e25df;
    eax = arg1;
L_101e25d9: ;
    return eax & 0xffffff00u;
L_101e25df: ;
    eax = (uint32_t)(uintptr_t)(self) + 0xau;
    ecx = (uint32_t)(uintptr_t)(self) + 4u;
    edx = 0u;
L_101e25e6: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax)) != xi_ld16(XI_PTR(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)))) goto L_101e25d9;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
    if ((int32_t)(edx + 1u) < 8)
    {
        eax = eax + 2u;
        edx = edx + 1u;
        goto L_101e25e6;
    }
    eax = eax + 2u;
    return (eax & 0xffffff00u) | 1u;
}
