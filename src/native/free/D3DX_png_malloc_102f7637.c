/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7637.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_error_102ef234.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t D3DX_png_malloc(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u) goto L_102f766a;
    if (arg2 == 0u) goto L_102f766a;
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10312fd6(arg2, (pnx_esp - 0x8u), &pnx_callee_ecx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        pnx_esp = pnx_sp0_src - 0x4u;
        (D3DX_png_error(0u, XI_CAST(unsigned char *, arg2), arg1, 0x103488fcu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return esi;
L_102f766a: ;
    return 0u;
    return eax;
}
