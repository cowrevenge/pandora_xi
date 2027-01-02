/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac4b0 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_102ac4b0.h"
#include "SqshTriStrip_in_file_sqshTriStrip_inner_step_102b44d0.h"
#include "sqMemFree_10276110.h"
#include "sqshStripBuildFromMeshes_102b4500.h"

uintptr_t SqshTriStrip_in_file_sqshTriStrip(struct o_10003710_t3 *self, struct o_102ac4b0_1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    int64_t q2;
    uintptr_t t1;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (arg1->f_48->f_0 != 1u)
    {
        eax = (uintptr_t)arg1->f_48;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_48;
        l_c.f_0 = 0u;
        t1 = arg1->f_34->f_14;
        l_10.f_0 = t1;
        l_14.f_0 = (uintptr_t)(&((struct o_10055ea0_v69 *)eax)->p_8);
        q2 = (int64_t)cow_muls(0x55555556u, ((struct o_10055ea0_v69 *)eax)->f_4);
        t3 = cow_qhi(q2) + (cow_qhi(q2) >> 0x1fu);
        l_18.f_0 = t3;
        *out_eax = cow_qhi(q2) >> 0x1fu;
        t4 = ((XI_AT(-28) sqshStripBuildFromMeshes(0u, (uintptr_t)((void *)(*out_ecx)), 0u, t3, (uintptr_t)(&((struct o_10055ea0_v69 *)eax)->p_8), t1, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        l_1c.f_0 = (uintptr_t)(&l_4);
        l_20.f_0 = (uintptr_t)(&arg_at_4);
        *out_ecx = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&arg_at_4);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (SqshTriStrip_in_file_sqshTriStrip_inner_step((struct o_100013c0_t3 *)(&arg_at_4), &l_4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        l_24.f_0 = 0x530u;
        l_28.f_0 = (uintptr_t)(&g_103be980);
        t7 = (uintptr_t)arg1->f_48;
        l_2c.f_0 = t7;
        t8 = (uint32_t)(XI_AT(-48) sqMemFree(t7, (uintptr_t)(&g_103be980), 0x530u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        arg1->f_4c = (uintptr_t)arg1;
        arg1->f_48 = (struct o_10055ea0_v69 *)self;
        eax = t8;
        edx = (uintptr_t)self;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) SqshTriStrip_in_file_sqshTriStrip((struct o_10003710_t3 *)(uintptr_t)(a0), (struct o_102ac4b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
