/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306970 */
#define XI_TYPED
#include "D3DX_jinit_merged_upsampler_10306970.h"
#include "D3DX_jdmerge_build_ycc_rgb_table_10306498.h"

void D3DX_jinit_merged_upsampler(void *self, struct o_10306970_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(uint32_t *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(uint32_t *)(uintptr_t)(xi_my + (12)))
#define arg_at_10 (*(uint32_t *)(uintptr_t)(xi_my + (16)))
#define arg_at_14 (*(uint32_t *)(uintptr_t)(xi_my + (20)))
#else
    uintptr_t arg_at_4;
    uint32_t arg_at_8;
    uint32_t arg_at_c;
    uint32_t arg_at_10;
    uint32_t arg_at_14;
    arg_at_4 = (uintptr_t)arg1;
    arg_at_8 = arg_0x8;
    arg_at_c = arg_0xc;
    arg_at_10 = arg_0x10;
    arg_at_14 = arg_0x14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10306970_v9 *esi;
    struct o_100033c0_v18 *t1;
    uint32_t t10;
    struct o_10306970_v9 *t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100033c0_v18 *t7;
    uintptr_t t8;
    void *t9;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_10306970_v9 *)XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x30u);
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
        esi = t2;
        esi->f_20 = 0u;
        esi->f_4 = (uintptr_t)c_10306603;
        esi->f_c = (uintptr_t)c_10306634;
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        esi = t2;
        t6 = esi->f_28;
        esi->f_4 = (uintptr_t)c_1030655d;
        esi->f_c = (uintptr_t)c_1030678a;
        *out_eax = (uintptr_t)arg1->f_4;
        *out_edx = edx;
        t7 = arg1->f_4;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t6);
        t9 = ((void *)(*out_ecx));
        t10 = (uint32_t)(*out_edx);
        esi->f_20 = t8;
        ecx = (uintptr_t)t9;
        edx = t10;
    }
    *out_edx = edx;
    {
        arg_at_4 = (uintptr_t)arg1;
        arg_at_8 = arg_0x8;
        arg_at_c = arg_0xc;
        arg_at_10 = arg_0x10;
        arg_at_14 = arg_0x14;
        *out_eax = ((XI_AT(0) D3DX_jdmerge_build_ycc_rgb_table(0u, ((void *)ecx), arg_0x18, arg_0x1c, arg_0x20, (uintptr_t)arg1, (struct o_10305b42_6 *)reg_edi, edx, (struct o_10306498_8 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef arg_at_10
#undef arg_at_14
#undef arg_at_4
#undef arg_at_8
#undef arg_at_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_merged_upsampler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a4) D3DX_jinit_merged_upsampler((void *)(uintptr_t)(a0), (struct o_10306970_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11), (a12), (a13), (a14)))
