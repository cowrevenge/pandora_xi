/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f00f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainWorkInit_wrapper_100f00f0.h"
#include "gcMainWorkInit_100f0130.h"
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"

uint32_t gcMainWorkInit_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_ecx = arg3;
    *out_edx = arg2;
    t1 = gcMainWorkInit(0u, arg1, arg2, arg3, arg4, arg5, arg6, arg7, in_df, arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0120;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax;
L_100f0120: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (ntGameInit_main_work_return_true_helper(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | (uint8_t)t4 != 0u;
    return eax;
}
