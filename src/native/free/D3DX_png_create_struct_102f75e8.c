/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f75e8 */
#define XI_TYPED
#include "D3DX_png_create_struct_102f75e8.h"
#include "fn_10312fd6_10312fd6.h"

struct o_102ef2b1_1 *D3DX_png_create_struct(uint32_t arg1, uint32_t in_df, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct o_102ef2b1_1 *edx;
    uintptr_t esi;
    struct o_102ef2b1_1 *t1;
    if (arg1 != 2u)
    {
        goto L_102f75f5;
    }
    esi = 0x40u;
L_102f7601:;
    t1 = ((struct o_102ef2b1_1 *)(XI_AT(-12) fn_10312fd6(esi, &pnx_callee_ecx)));
    if (t1 == 0)
    {
        edx = t1;
    }
    else
    {
        edx = t1;
        edi = (uintptr_t)edx;
        eax = 0u;
        ecx = (uint32_t)esi >> 2u;
        while (ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)esi & 3u;
        while (ecx)
        {
            ((struct o_10004dd0_v36 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
    *out_edx = (uintptr_t)edx;
    return edx;
L_102f75f5:;
    if (arg1 != 1u)
    {
        goto L_102f7626;
    }
    esi = 0x19cu;
    goto L_102f7601;
L_102f7626:;
    return 0;
    return ((struct o_102ef2b1_1 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_create_struct(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_png_create_struct((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
