/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_thread_entry_with_com_10265cd0.h"
#include "CAMThread_CoInitializeHelper_10265e40.h"

uint32_t CAMThread_thread_entry_with_com(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CAMThread_CoInitializeHelper(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        edx = t6;
        edi = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b4u)), 0x10u, 0u, 0u, 0u, 0u);   /* ole32.dll!CoUninitialize */
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return edi;
    return eax;
}
