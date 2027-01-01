/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2163 */
#define XI_TYPED
#include "D3DX_png_create_info_struct_102f2163.h"

/* not converted yet: D3DX_png_create_struct */
#ifdef XI_JUDGE32
#include "D3DX_png_create_struct_102f75e8.h"
#ifdef XI_STACK
#define D3DX_png_create_struct(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(D3DX_png_create_struct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define D3DX_png_create_struct(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(D3DX_png_create_struct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t D3DX_png_create_struct(uintptr_t, uintptr_t, uintptr_t *);
#define D3DX_png_create_struct(sp, ...) (D3DX_png_create_struct)(__VA_ARGS__)
#endif
uintptr_t D3DX_png_create_info_struct(uint32_t arg1, uint32_t in_df, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10001e70_v187 *t1;
    if (arg1 != 0u)
    {
        goto L_102f216d;
    }
    return 0u;
L_102f216d:;
    t1 = ((struct o_10001e70_v187 *)D3DX_png_create_struct(-8, 2u, in_df, &pnx_callee_edx));
    if (t1 == 0)
    {
        edx = (uintptr_t)t1;
    }
    else
    {
        edx = (uintptr_t)t1;
        edi = (uintptr_t)((struct o_10001e70_v187 *)edx);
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
    return edx;
    return eax;
}

#undef D3DX_png_create_struct

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_create_info_struct(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_png_create_info_struct((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
