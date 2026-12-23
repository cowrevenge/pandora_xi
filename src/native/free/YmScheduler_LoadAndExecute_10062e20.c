/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"

void YmScheduler_LoadAndExecute(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (26)) | 0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    t4 = SqsSePlay(XI_CAST(unsigned char *, t3), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x0u;
        t6 = Scheduler_Execute(XI_CAST(unsigned char *, t5), arg3, arg4, arg5, 0u, t5, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        eax = t6;
    }
    return;
}
