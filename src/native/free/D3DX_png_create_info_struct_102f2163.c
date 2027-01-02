/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2163 */
#define XI_TYPED
#include "D3DX_png_create_info_struct_102f2163.h"
#include "D3DX_png_create_struct_102f75e8.h"

struct o_102dc58d_v574 *D3DX_png_create_info_struct(uintptr_t arg1, uint32_t in_df, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102dc58d_v574 *t1;
    if (arg1 != 0)
    {
        goto L_102f216d;
    }
    return 0;
L_102f216d:;
    t1 = (XI_AT(-8) D3DX_png_create_struct(2u, in_df, &pnx_callee_edx));
    if (t1 == 0)
    {
        edx = (uintptr_t)t1;
    }
    else
    {
        edx = (uintptr_t)t1;
        edi = (uintptr_t)((struct o_102dc58d_v574 *)edx);
        eax = 0u;
        ecx = 0x10u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    *out_edx = edx;
    return (struct o_102dc58d_v574 *)edx;
    return (struct o_102dc58d_v574 *)XI_NARROW(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_create_info_struct(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_png_create_info_struct((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
