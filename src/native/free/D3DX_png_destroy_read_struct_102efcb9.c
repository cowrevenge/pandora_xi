/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efcb9 */
#define XI_TYPED
#include "D3DX_png_destroy_read_struct_102efcb9.h"
#include "D3DX_png_destroy_struct_102f762a.h"
#include "D3DX_png_read_destroy_102efb87.h"

void D3DX_png_destroy_read_struct(struct o_10004ed0_0 *arg1, struct o_10004ed0_0 *arg2, struct o_100013c0_t3 *arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        loc_8 = 0u;
    }
    else
    {
        eax = arg1->f_0;
        loc_8 = arg1->f_0;
    }
    if (arg2 == 0)
    {
        esi = 0u;
    }
    else
    {
        esi = arg2->f_0;
    }
    if (arg3 == 0)
    {
        loc_c = 0u;
    }
    else
    {
        eax = arg3->f_0;
        loc_c = arg3->f_0;
    }
    if (((struct o_102efcb9_v10 *)loc_8) == 0)
    {
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = in_edx;
        t1 = ((XI_AT(-40) D3DX_png_read_destroy(((void *)(*out_ecx)), (struct o_102efb87_1 *)((struct o_102efcb9_v10 *)loc_8), ((struct o_10001520_v178 *)loc_c), (uintptr_t)((struct o_10001520_v178 *)loc_c), (struct o_102efb87_4 *)eax, 0u, 0u, in_edi, edx, (uintptr_t)((struct o_10001520_v178 *)esi), (uintptr_t)((struct o_10001520_v178 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (((struct o_10001520_v178 *)esi) != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t4 = (XI_AT(-32) D3DX_png_destroy_struct((uintptr_t)((struct o_10001520_v178 *)esi), eax, out_ecx, out_edx));
        t5 = (*out_edx);
        arg2->f_0 = 0u;
        eax = t4;
        ecx = (uintptr_t)((struct o_10001520_v178 *)esi);
        edx = t5;
    }
    if (((struct o_10001520_v178 *)loc_c) != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-32) D3DX_png_destroy_struct((uintptr_t)((struct o_10001520_v178 *)loc_c), eax, out_ecx, out_edx));
        t7 = (*out_edx);
        arg3->f_0 = 0u;
        eax = t6;
        ecx = (uintptr_t)((struct o_10001520_v178 *)loc_c);
        edx = t7;
    }
    if (((struct o_102efcb9_v10 *)loc_8) != 0)
    {
        *out_edx = edx;
        (XI_AT(-20) D3DX_png_destroy_struct((uintptr_t)((struct o_102efcb9_v10 *)loc_8), eax, out_ecx, out_edx));
        t8 = (*out_edx);
        arg1->f_0 = 0u;
        edx = t8;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_destroy_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_png_destroy_read_struct((struct o_10004ed0_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
