/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efa3a */
#define XI_TYPED
#include "D3DX_png_read_image_102efa3a.h"
#include "D3DX_png_set_interlace_handling_102effa2.h"

void D3DX_png_read_image(struct o_10001520_v178 *arg2, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    struct o_102efa3a_8 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = ((struct o_102efa3a_8 *)arg_0x4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (D3DX_png_set_interlace_handling((struct o_102effa2_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = t1->f_bc;
    t1->f_c0 = t4;
    if (((int32_t)t2) <= 0)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = (uintptr_t)t1;
        edx = t3;
        esi = (uintptr_t)t1;
        edi = (uint32_t)t4;
        loc_8 = eax;
    L_102efa5e:;
        if (edi != 0u)
        {
            arg_0x4 = edi;
            ebx = (uintptr_t)arg2;
        L_102efa68:;
            *out_ebx = (uintptr_t)((uint32_t *)ebx);
            *out_eax = eax;
            t5 = XI_CALL_AT(-20, (uintptr_t)c_102ef619, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)esi, (uintptr_t)(*((uint32_t *)ebx)), (uintptr_t)0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            arg_0x4 = ((uint32_t)arg_0x4) - 1u;
            if (((uint32_t)arg_0x4) != 1u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
                goto L_102efa68;
            }
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        if (loc_8 != 1u)
        {
            loc_8 = (uint32_t)loc_8 - 1u;
            goto L_102efa5e;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_image(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) D3DX_png_read_image((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
