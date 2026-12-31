/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_malloc_default_102c4450.h"
#include "fn_10312fd6_10312fd6.h"
#include "png_error_102bc97e.h"

uint32_t png_malloc_default(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10312fd6(arg2, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
    }
    else
    {
        edx = t2;
        esi = t1;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (110)) & 0x10u) == 0u)
        {
            pnx_esp = pnx_sp0_src - 0x4u;
            (png_error(0u, arg1, 0x103c8674u, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg1, 0x103c8674u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t3 = (*out_edx);
            edx = t3;
        }
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
