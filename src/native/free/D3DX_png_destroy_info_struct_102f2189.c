/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2189.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_destroy_info_struct_102f2189.h"
#include "D3DX_png_destroy_struct_102f762a.h"

void D3DX_png_destroy_info_struct(uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
        {
            eax = in_eax;
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            edi = edx;
            eax = 0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = D3DX_png_destroy_struct(edx, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return;
}
