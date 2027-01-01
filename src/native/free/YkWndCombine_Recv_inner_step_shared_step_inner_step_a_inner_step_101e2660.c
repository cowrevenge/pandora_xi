/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_101e2660.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + 5u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 5u), (uint8_t)((uint8_t)t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint16_t)((uint16_t)t2));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg1 + 8u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)(((t3 ^ t4) & 0x7fffu) ^ t4)));
    eax = 8u;
    edx = (uint32_t)(uintptr_t)(self) + 0xau;
    esi = ((t3 ^ t4) & 0x7fffu) ^ (((in_edx | t1 | t2) & 0xffff0000u) | t4);
L_101e269a: ;
    t5 = xi_ld16(XI_PTR(unsigned char *, arg1 + edx - (uint32_t)(uintptr_t)(self)));
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)((uint16_t)t5));
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = edx + 2u;
        esi = (esi & 0xffff0000u) | t5;
        goto L_101e269a;
    }
    eax = eax - 1u;
    return eax;
}
