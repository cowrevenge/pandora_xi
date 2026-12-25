/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"
#include "sqop_do_ReturnZero_102895d0.h"

uint32_t mdlview_do_fwrite_step_sqop_do_ReturnZero(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), arg2, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_ecx = t2;
    pnx_esp = pnx_sp0_src - 0x10u;
    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), t2, arg2, (pnx_esp - 0xcu), t2, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x18u;
    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), t4, arg2, (pnx_esp - 0xcu), t4, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 0) goto L_10289dd1;
        ebx = 0u;
L_10289dbc: ;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        pnx_gcall_at(pnx_esp, 0x1029b550u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
        {
            ecx = t7;
            edx = t8;
            ebx = ebx + 1u;
            edi = edi + 0xcu;
            goto L_10289dbc;
        }
    }
L_10289dd1: ;
    return 0u;
    return 0u;
}
