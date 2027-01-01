/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100441a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Unlock_100441a0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t DynVB_Unlock(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    reg_ecx = (uint32_t)(uintptr_t)(self);
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 4u)) == 0u)
    {
        eax = eax << 5u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 4u));
        reg_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t5 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, t4 + 0x30u)), 0x12u, 0u, ecx, 0u, 1u, ecx);
        eax = t5;
    }
    return eax;
}
