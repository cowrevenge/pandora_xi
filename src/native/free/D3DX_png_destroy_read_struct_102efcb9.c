/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efcb9 */
#define XI_TYPED
#include "D3DX_png_destroy_read_struct_102efcb9.h"
#include "D3DX_png_destroy_struct_102f762a.h"

/* not converted yet: D3DX_png_read_destroy */
#ifdef XI_JUDGE32
#include "D3DX_png_read_destroy_102efb87.h"
#ifdef XI_STACK
#define D3DX_png_read_destroy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (D3DX_png_read_destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define D3DX_png_read_destroy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (D3DX_png_read_destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void D3DX_png_read_destroy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_png_read_destroy(sp, ...) (D3DX_png_read_destroy)(__VA_ARGS__)
#endif
void D3DX_png_destroy_read_struct(struct o_102efcb9_v10 **arg1, struct o_10001e70_v187 **arg2, struct o_10001e70_v187 **arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx = in_edx;
    struct o_10001e70_v187 *esi;
    struct o_102efcb9_v10 *loc_8;
    struct o_10001e70_v187 *loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        loc_8 = 0;
    }
    else
    {
        eax = (uintptr_t)(*arg1);
        loc_8 = *arg1;
    }
    if (arg2 == 0)
    {
        esi = 0;
    }
    else
    {
        esi = *arg2;
    }
    if (arg3 == 0)
    {
        loc_c = 0;
    }
    else
    {
        eax = (uintptr_t)(*arg3);
        loc_c = *arg3;
    }
    if (loc_8 == 0)
    {
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = in_edx;
        t1 = (D3DX_png_read_destroy(-40, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)loc_8, (uintptr_t)loc_c, (uintptr_t)loc_c, eax, 0u, 0u, in_edi, edx, (uintptr_t)esi, (uintptr_t)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (esi != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t4 = (XI_AT(-32) D3DX_png_destroy_struct((uintptr_t)esi, eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        *arg2 = 0;
        eax = t4;
        ecx = (uintptr_t)esi;
        edx = t5;
    }
    if (loc_c != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-32) D3DX_png_destroy_struct((uintptr_t)loc_c, eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_edx);
        *arg3 = 0;
        eax = t6;
        ecx = (uintptr_t)loc_c;
        edx = t7;
    }
    if (loc_8 != 0)
    {
        *out_edx = edx;
        (XI_AT(-20) D3DX_png_destroy_struct((uintptr_t)loc_8, eax, out_ecx, out_edx));
        t8 = (uint32_t)(*out_edx);
        *arg1 = 0;
        edx = t8;
    }
    *out_edx = edx;
    return;
}

#undef D3DX_png_read_destroy

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_destroy_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_png_destroy_read_struct((struct o_102efcb9_v10 **)(uintptr_t)(a0), (struct o_10001e70_v187 **)(uintptr_t)(a1), (struct o_10001e70_v187 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
