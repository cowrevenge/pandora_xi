/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Reserve_10044010.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

void DynVB_Reserve(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    if (xi_ld32(XI_PTR(unsigned char *, t1 * 0x20u + t2 + 4u)) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t1 * 0x20u + t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 0x20u)) * arg1;
        xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
        xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(t4));
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(0u));
        if ((int32_t)(arg1 + xi_ld32(XI_PTR(unsigned char *, edx) + (8))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (28)))
        {
            xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(0x2000u));
        }
        t5 = arg1 + xi_ld32(XI_PTR(unsigned char *, edx) + (12));
        xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(t5));
    }
    return;
}
