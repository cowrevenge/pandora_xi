/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiTerminate_10114e30.h"
#include "FDtXiTerminate_free_data_set_1010f910.h"
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "debug_hex_dump_10108150.h"
#include "operator_delete_10311bf0.h"

void FDtXiTerminate(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (FDtXi_FDtXi_free_global_buffers(XI_CAST(struct FDtXi *, esi), in_edi, esi, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e1b68u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b68u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b68u));
        if (1u)
        {
            XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
        eax = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    XI_GLOBAL(uint32_t, 0x104e170cu) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t12 = (FDtXiTerminate_free_data_set(0u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    debug_hex_dump(0u, XI_CAST(unsigned char *, t13), in_ebp, in_ebx, in_edi, t14, esi, in_ebp, in_ebx, in_edi, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
