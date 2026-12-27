/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_GetTarget_i_1018c790.h"
#include "CXiMainToCalc_ctor_1018c760.h"

uint32_t CXiSchStatus_GetTarget_i(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        goto L_1018c79e;
    }
    eax = xi_ld32(self + (12));
    return eax;
L_1018c79e: ;
    if ((int32_t)xi_ld8(self + (3)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (100)))
    {
        ecx = xi_ld8(self + (3));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (100));
        esi = 0u;
    }
    else
    {
        ecx = xi_ld8(self + (3));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
        esi = ecx * 0x34u + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
        ecx = ecx * 0xdu;
    }
    xi_st16(XI_PTR(unsigned char *, eax) + (28), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (28)) + 1u)));
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1018c7ed;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        goto L_1018c7ed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CXiMainToCalc_ctor(0u, t1, eax, ecx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
    xi_st8(self + (3), (uint8_t)((uint8_t)(xi_ld8(self + (3)) + 1u)));
    return esi + 8u;
L_1018c7ed: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st8(self + (3), (uint8_t)((uint8_t)(xi_ld8(self + (3)) + 1u)));
    return esi + 8u;
    return eax;
}
