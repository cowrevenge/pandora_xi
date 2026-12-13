/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_malloc_default_102c4450.h"
#include "fn_10312fd6_10312fd6.h"
#include "png_error_102bc97e.h"

uint32_t png_malloc_default(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10312fd6(arg2);
    t2 = machine_edx;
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (png_error(0u, arg1, 0x103c8674u, in_ebp, in_ebx, in_ecx, in_edi, edx, esi, in_ebx, in_edi, edx, esi, arg1, 0x103c8674u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t3 = machine_edx;
            edx = t3;
        }
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
