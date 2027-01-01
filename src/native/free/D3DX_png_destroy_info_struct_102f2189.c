/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2189 */
#define XI_TYPED
#include "D3DX_png_destroy_info_struct_102f2189.h"
#include "D3DX_png_destroy_struct_102f762a.h"

uint32_t D3DX_png_destroy_info_struct(struct o_10001e70_v187 **arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((*arg2) == 0)
        {
            eax = in_eax;
            edx = (uintptr_t)(*arg2);
        }
        else
        {
            edx = (uintptr_t)(*arg2);
            edi = (uintptr_t)((struct o_10001e70_v187 *)edx);
            eax = 0u;
            ecx = 0x10u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_eax = eax;
            t1 = (XI_AT(-16) D3DX_png_destroy_struct((uintptr_t)((struct o_10001e70_v187 *)edx), (*out_eax), &pnx_callee_ecx, out_edx));
            t2 = (uint32_t)(*out_edx);
            *arg2 = 0;
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_destroy_info_struct(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DX_png_destroy_info_struct((struct o_10001e70_v187 **)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
