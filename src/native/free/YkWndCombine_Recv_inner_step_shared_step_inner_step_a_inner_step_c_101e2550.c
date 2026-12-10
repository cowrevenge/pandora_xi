/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c_101e2550.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld16(self + (6)) != 0x73ffu) goto L_101e2572;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) == 0x73ffu) goto L_101e2572;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u & 0xffffff00u);
L_101e2572: ;
    if (((xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) ^ xi_ld16(self + (8))) & 0x7fffu) == 0u) goto L_101e2588;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
L_101e2582: ;
    return eax & 0xffffff00u;
L_101e2588: ;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau);
    edx = 0u;
L_101e258f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld16(XI_PTRP(unsigned char *, arg1 + ecx - (uint32_t)(uintptr_t)(self))))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        goto L_101e2582;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    if ((int32_t)(edx + 1u) < 8)
    {
        ecx = ecx + 2u;
        edx = edx + 1u;
        goto L_101e258f;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
