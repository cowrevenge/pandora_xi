/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2163.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_create_info_struct_102f2163.h"
#include "D3DX_png_create_struct_102f75e8.h"

uint32_t D3DX_png_create_info_struct(uint32_t arg1, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    if (arg1 != 0u) goto L_102f216d;
    return 0u;
L_102f216d: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = D3DX_png_create_struct(2u, in_df, (pnx_esp - 0x8u), &pnx_callee_edx);
    if (t1 == 0u)
    {
        edx = t1;
    }
    else
    {
        edx = t1;
        edi = edx;
        eax = 0u;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    *out_edx = edx;
    return edx;
    return eax;
}
