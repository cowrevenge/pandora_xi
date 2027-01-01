/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a_101e2600.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t in_ebx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;

    if (((xi_ld16(XI_PTR(unsigned char *, arg1 + 8u)) ^ xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) & 0x7fffu) == 0u) goto L_101e2625;
    eax = arg1;
L_101e261d: ;
    return eax & 0xffffff00u;
L_101e2625: ;
    eax = (uint32_t)(uintptr_t)(self) + 0xau;
    ecx = 0u;
    ebx = in_ebx;
L_101e262e: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax)) != xi_ld16(XI_PTR(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)))) goto L_101e261d;
    ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
    if ((int32_t)(ecx + 1u) < 8)
    {
        eax = eax + 2u;
        ecx = ecx + 1u;
        goto L_101e262e;
    }
    eax = eax + 2u;
    ecx = ecx + 1u;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 5u)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 5u));
        goto L_101e264f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 5u));
    return eax & 0xffffff00u;
L_101e264f: ;
    return (eax & 0xffffff00u) | (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 5u)) > (int8_t)eax;
}
