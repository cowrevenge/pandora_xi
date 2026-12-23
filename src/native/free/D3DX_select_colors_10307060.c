/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_select_colors_10307060.h"
#include "D3DX_compute_color_10306f28.h"
#include "D3DX_median_cut_10306dd5.h"

void D3DX_select_colors(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    t1 = arg_0x4 << 5u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_edi) + (4));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(0x1fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(0x1fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(0x3fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (16), (uint32_t)(0u));
    *out_esi = t3;
    *out_ecx = 0u;
    *out_edx = t4;
    t5 = pnx_gcall_at(pnx_esp, 0x10306a9du, 0x7u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg_0x4;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t9 = (D3DX_median_cut(t6, in_edi, t3, 1u, (pnx_esp - 0x1cu), 1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t9 <= 0)
    {
        ecx = t10;
        edx = t11;
        ebx = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        ebx = t9;
        esi = t3;
        loc_8 = esi;
L_103070b4: ;
        t12 = arg_0x4;
        *out_esi = in_edi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (D3DX_compute_color(0u, t12, loc_8, (*out_ecx), in_edi, (*out_edx), esi, loc_8, esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi), 0u);
        t13 = (*out_edx);
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
        if ((int32_t)arg_0x4 < (int32_t)ebx)
        {
            ecx = t12;
            edx = t13;
            loc_8 = loc_8 + 0x20u;
            goto L_103070b4;
        }
        ecx = t12;
        edx = t13;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (0));
    xi_st32(XI_PTR(unsigned char *, in_edi) + (112), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, t14) + (20), (uint32_t)(0x5fu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (0))) + (24), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    *out_esi = in_esi;
    return;
}
