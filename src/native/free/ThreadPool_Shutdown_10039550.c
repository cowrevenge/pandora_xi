/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ThreadPool_Shutdown_10039550.h"
#include "Thread_ResumeAndWait_100396a0.h"

void ThreadPool_Shutdown(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edx = 8u;
L_1003955c: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(1u));
    }
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_1003955c;
    }
    edx = edx - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edi = 8u;
L_10039571: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (Thread_ResumeAndWait(0u, XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_10039571;
    }
    return;
}
