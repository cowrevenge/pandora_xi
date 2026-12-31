/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101416b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_BeginInspect_wrapper_101416b0.h"
#include "CTkInspect_BeginInspect_101347b0.h"

uint32_t CTkInspect_BeginInspect_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = in_edx;
        }
        else
        {
            if (arg2 == 0u)
            {
                eax = arg2;
                edx = in_edx;
            }
            else
            {
                t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t2 = (CTkInspect_BeginInspect(0u, t1, 0u, 0u, t1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
