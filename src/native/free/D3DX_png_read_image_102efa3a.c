/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efa3a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_image_102efa3a.h"
#include "D3DX_png_read_row_102ef619.h"
#include "D3DX_png_set_interlace_handling_102effa2.h"

void D3DX_png_read_image(uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = arg_0x4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (D3DX_png_set_interlace_handling(XI_CAST(uint32_t *, t1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (188));
    xi_st32(XI_PTR(unsigned char *, t1) + (192), (uint32_t)(t4));
    if ((int32_t)t2 <= 0)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = t1;
        edx = t3;
        esi = t1;
        edi = t4;
        loc_8 = eax;
L_102efa5e: ;
        if (edi != 0u)
        {
            arg_0x4 = (uint32_t)(edi);
            ebx = arg2;
L_102efa68: ;
            *out_ebx = ebx;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t5 = (D3DX_png_read_row(0u, XI_CAST(unsigned char *, ecx), esi, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)), 0u, ebx, ecx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, (*out_eax), ebx, edi, edx, esi, esi, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            arg_0x4 = (uint32_t)(arg_0x4 - 1u);
            if (arg_0x4 != 1u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = ebx + 4u;
                goto L_102efa68;
            }
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        if (loc_8 != 1u)
        {
            loc_8 = loc_8 - 1u;
            goto L_102efa5e;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
