/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_10106fd0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"

void FFWCaBuildQueryExInfo2(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_eax = arg2;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(arg4, XI_CAST(unsigned char *, arg1), arg2, arg3, 0u, arg4, arg5, in_edi, 0u, in_edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_edi, 0u, (pnx_esp - 0x20u), arg1, arg5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (78)) & 4u) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (78));
        ecx = t2;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (78));
        edx = t3;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg7), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg1 + 0x6cu), 0xc8u);
        t5 = (*out_ecx);
        xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)((uint16_t)t4));
        if ((uint16_t)t4 <= 0xc8u)
        {
            eax = t4;
            ecx = t5;
        }
        else
        {
            eax = t4;
            ecx = t5;
            xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)(0xc8u));
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (78)) & 8u) != 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg8), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg1 + 0x390u), 0x40u);
        xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)((uint16_t)t6));
        if ((uint16_t)t6 > 0x40u)
        {
            xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)(0x40u));
        }
    }
    return;
}
