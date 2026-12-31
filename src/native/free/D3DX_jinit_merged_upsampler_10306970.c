/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306970 */
#define XI_TYPED
#include "D3DX_jinit_merged_upsampler_10306970.h"

/* not converted yet: D3DX_jdmerge_build_ycc_rgb_table */
#ifdef XI_JUDGE32
#include "D3DX_jdmerge_build_ycc_rgb_table_10306498.h"
#ifdef XI_STACK
#define D3DX_jdmerge_build_ycc_rgb_table(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (D3DX_jdmerge_build_ycc_rgb_table)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define D3DX_jdmerge_build_ycc_rgb_table(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (D3DX_jdmerge_build_ycc_rgb_table)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void D3DX_jdmerge_build_ycc_rgb_table(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_jdmerge_build_ycc_rgb_table(sp, ...) (D3DX_jdmerge_build_ycc_rgb_table)(__VA_ARGS__)
#endif
void D3DX_jinit_merged_upsampler(void *self, struct o_10306970_1 *arg1, uintptr_t in_edi, uint32_t in_edx, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1000da80_t3 *t1;
    uint32_t t10;
    struct o_10306970_v8 *t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_1000da80_t3 *t7;
    uintptr_t t8;
    void *t9;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_10306970_v8 *)((struct o_10306970_v8 *)(XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x30u)));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    arg1->f_19c = (uintptr_t)t2;
    t2->f_8 = (uint8_t)0u;
    t2->f_0 = (uintptr_t)c_10306548;
    t5 = arg1->f_64 * arg1->f_5c;
    t2->f_28 = t5;
    if (arg1->f_110 != 2u)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        esi = (uintptr_t)t2;
        ((struct o_10306970_v8 *)esi)->f_20 = 0u;
        ((struct o_10306970_v8 *)esi)->f_4 = (uintptr_t)c_10306603;
        ((struct o_10306970_v8 *)esi)->f_c = (uintptr_t)c_10306634;
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        esi = (uintptr_t)t2;
        t6 = ((struct o_10306970_v8 *)esi)->f_28;
        ((struct o_10306970_v8 *)esi)->f_4 = (uintptr_t)c_1030655d;
        ((struct o_10306970_v8 *)esi)->f_c = (uintptr_t)c_1030678a;
        *out_eax = (uintptr_t)arg1->f_4;
        *out_edx = edx;
        t7 = arg1->f_4;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t6);
        t9 = ((void *)(*out_ecx));
        t10 = (uint32_t)(*out_edx);
        ((struct o_10306970_v8 *)esi)->f_20 = t8;
        ecx = (uintptr_t)t9;
        edx = t10;
    }
    *out_edx = edx;
    D3DX_jdmerge_build_ycc_rgb_table(-8, 0x0u, (uintptr_t)((void *)ecx), arg_0x18, arg_0x1c, arg_0x20, (uintptr_t)arg1, in_edi, edx, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef D3DX_jdmerge_build_ycc_rgb_table

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_merged_upsampler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) D3DX_jinit_merged_upsampler((void *)(uintptr_t)(a0), (struct o_10306970_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
