/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopTrackOpcodeAdd_10289de0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqopTrackOpcodeAdd(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10289e02;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b96fcu, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return 0xffffffffu;
L_10289e02: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, eax * 0xcu + t3), (uint32_t)(arg2));
    if (arg3 != 0u)
    {
        ecx = eax * 0xcu + t3;
        eax = 0u;
        ecx = ecx + 4u;
L_10289e1f: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3 + eax * 4u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t4));
        if ((int32_t)(eax + 1u) < 2)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_10289e1f;
        }
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    *out_edx = arg3;
    return t5 - 1u;
    return eax;
}
