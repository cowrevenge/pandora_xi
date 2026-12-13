/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_select_colors_10307060.h"
#include "D3DX_compute_color_10306f28.h"
#include "D3DX_median_cut_10306dd5.h"

void D3DX_select_colors(uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))))(t1);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(0x1fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(0x1fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(0x3fu));
    xi_st32(XI_PTR(unsigned char *, t3) + (16), (uint32_t)(0u));
    *out_esi = t3;
    *out_ecx = 0u;
    *out_edx = t4;
    t5 = ((uint32_t (*)(void))(uintptr_t)0x10306a9du)();
    t6 = in_ecx;
    t7 = machine_edx;
    t8 = arg_0x4;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t9 = (D3DX_median_cut(t6, in_edi, t3, 1u, edx, esi, 1u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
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
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        (D3DX_compute_color(0u, t12, loc_8, in_ecx, in_edi, machine_edx, esi, loc_8, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi), 0u);
        t13 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (0))) + (4))))(ecx);
    *out_esi = in_esi;
    return;
}
