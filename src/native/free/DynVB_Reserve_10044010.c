/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Reserve_10044010.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t DynVB_Reserve(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = reg_eax; t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 4u)) != 0u)
    {
        edx = eax * 0x20u + ecx;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 0x20u)) * arg1;
        xi_st32(XI_PTR(unsigned char *, edx + 0x10u), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
        xi_st32(XI_PTR(unsigned char *, edx + 0xcu), (uint32_t)(t4));
        xi_st32(XI_PTR(unsigned char *, edx + 0x14u), (uint32_t)(0u));
        if ((int32_t)(arg1 + xi_ld32(XI_PTR(unsigned char *, edx + 8u))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, edx + 0x1cu)))
        {
            xi_st32(XI_PTR(unsigned char *, edx + 0xcu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx + 0x14u), (uint32_t)(0x2000u));
        }
        t5 = arg1 + xi_ld32(XI_PTR(unsigned char *, edx + 0xcu));
        xi_st32(XI_PTR(unsigned char *, edx + 8u), (uint32_t)(t5));
        eax = arg1;
    }
    reg_edi = in_edi;
    return eax;
}
