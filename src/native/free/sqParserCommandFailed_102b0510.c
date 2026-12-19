/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserCommandFailed_102b0510.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqParserCommandFailed(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    XI_GLOBAL(uint8_t, 0x109aebd9u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x109aebd8u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103bf638u) = (uint32_t)(arg2);
;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0u);
;
    if ((uint8_t)t1 != 0u)
    {
        eax = 0u;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        *out_ebx = ebx;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        *out_ebx = ebx;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
        t6 = sq_debug_printf(0x103bf780u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t6;
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
