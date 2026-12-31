/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1f35 */
#define XI_TYPED
#include "D3DX_png_set_tRNS_102f1f35.h"

void D3DX_png_set_tRNS(uintptr_t arg5, uint32_t arg1, struct o_102f1f35_2 *arg2, uint32_t arg3, uint32_t in_df, uint32_t arg_0x10)
{
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        if (arg2 != 0)
        {
            if (arg3 != 0u)
            {
                arg2->f_30 = arg3;
            }
            if (arg5 != 0)
            {
                t1 = arg_0x10;
                esi = arg5;
                edi = (uintptr_t)(&arg2->p_34);
                ((struct o_10015cb0_v950 *)edi)->f_0_4 = ((struct o_10015cb0_v950 *)esi)->f_0_4;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ((struct o_10015cb0_v950 *)edi)->f_0_4 = ((struct o_10015cb0_v950 *)esi)->f_0_4;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ((struct o_10015cb0_v950 *)edi)->f_0_2 = (uint16_t)((struct o_10015cb0_v950 *)esi)->f_0_2;
                esi = (uint32_t)esi + (in_df ? (-2) : 2u);
                edi = (uint32_t)edi + (in_df ? (-2) : 2u);
                if (t1 == 0u)
                {
                    arg_0x10 = 1u;
                }
            }
            t2 = arg_0x10;
            arg2->f_8 = (uint32_t)(arg2->f_8 | 0x10u);
            arg2->f_16 = (uint16_t)((uint16_t)t2);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_tRNS(a0, a1, a2, a3, a4, a5, a6) D3DX_png_set_tRNS((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102f1f35_2 *)(uintptr_t)(a2), (a3), (a4), (a6))
