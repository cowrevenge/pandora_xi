/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b19d0 */
#define XI_TYPED
#include "sqinIOLoadSkinFile_step_sqIOReadItems_102b19d0.h"
#include "sqIOReadItems_10292420.h"
#include "sqinIOParseClusterText_102b2030.h"
#include "sqinIOParseSkinText_102b1a20.h"

uintptr_t sqinIOLoadSkinFile_step_sqIOReadItems(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, struct o_102b0c90_15 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102b0c90_15 *t4;
    struct o_102b0c90_15 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_102b19e7;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_102b19f3;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1a03;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_102b1a0b;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1a16;
        default:
            break;
    }
    l_54.f_0 = in_esi;
    t1 = arg_0x8;
    l_58.f_0 = t1;
    l_5c.f_0 = 0x50u;
    l_60.f_0 = 1u;
    l_64.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-104) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)t1, (uintptr_t)(&l_50), 1u, 0x50u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    esi = t1;
E_102b19e7:;
    if (((int32_t)arg_0xc) > 1)
    {
        goto L_102b1a0b;
    }
    eax = arg_0xc;
E_102b19f3:;
    l_58.f_0 = (uintptr_t)(&l_50);
    l_5c.f_0 = (uintptr_t)((void *)esi);
    t4 = arg_0x4;
    l_60.f_0 = (uintptr_t)t4;
    ((XI_AT(-100) sqinIOParseSkinText(0u, (void *)(&l_50), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (uintptr_t *)reg_ebx, reg_edi, (*out_esi), (uintptr_t)t4, (uintptr_t)((void *)esi), (uintptr_t)(&l_50), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_102b1a03:;
    *out_esi = l_54.f_0;
    return reg_eax;
L_102b1a0b:;
E_102b1a0b:;
    l_58.f_0 = esi;
    t5 = arg_0x4;
    l_5c.f_0 = (uintptr_t)t5;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-96) sqinIOParseClusterText(0u, (struct o_1029abf0_2 *)t5, esi, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_102b1a16:;
    *out_esi = l_54.f_0;
    return reg_eax;
}

#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOLoadSkinFile_step_sqIOReadItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) sqinIOLoadSkinFile_step_sqIOReadItems(((a0) == 0x102b19e7u ? 1u : (a0) == 0x102b19f3u ? 2u : (a0) == 0x102b1a03u ? 3u : (a0) == 0x102b1a0bu ? 4u : (a0) == 0x102b1a16u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_102b0c90_15 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
