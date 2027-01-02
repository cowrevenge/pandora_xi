/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae930 */
#define XI_TYPED
#include "game_in_file_sqshCurves_102ae930.h"
#include "game_in_file_sqshCurves_shared_step_102aea30.h"
#include "sqMemPoolAlloc_10275da0.h"

uintptr_t game_in_file_sqshCurves(struct o_10003890_v392 *arg4, struct o_102ae930_1 *arg1, uint32_t arg2, struct o_10003890_v392 *arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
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
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    struct o_10001520_v178 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_102ae930_v69 *t5;
    uint32_t t6;
    struct o_10001520_v178 *t7;
    uintptr_t t9;
    t1 = *arg1->f_48;
    if (arg1->f_68 != 0)
    {
        ecx = t1;
        edx = in_edx;
        edi = arg1->f_44;
        loc_8 = t1;
    }
    else
    {
        eax = (uintptr_t)arg1->f_68;
        ecx = t1;
        edi = arg1->f_44;
        loc_8 = t1;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edi * 4u;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_ebx;
            l_8.f_0 = loc_8;
            pnx_callee_eax = (*out_eax);
            t2 = ((struct o_10001520_v178 *)(XI_AT(-44) sqMemPoolAlloc(0u, 0x538u, 1u, edi * 4u, (uintptr_t)(&g_103bef68), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        arg1->f_68 = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1->f_64 == 0)
    {
        *out_eax = edi * 4u;
        *out_edx = (uint32_t)edx;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_ebx;
            l_8.f_0 = loc_8;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = ((struct o_102ae930_v69 *)(XI_AT(-44) sqMemPoolAlloc(0u, 0x53au, 1u, edi * 4u, (uintptr_t)(&g_103bef68), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t6 = (uint32_t)(*out_edx);
        arg1->f_64 = (struct o_102aea30_v7 *)t5;
        if (((int32_t)edi) <= 0)
        {
            edx = t6;
            goto L_102ae9a1;
        }
        eax = (uintptr_t)t5;
        ecx = 0u;
        edx = t6;
    L_102ae999:;
        ((struct o_102ae930_v69 *)eax)->a_0[(int32_t)((uint32_t)ecx)] = (uint32_t)ecx;
        if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)edi))
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_102ae999;
        }
    }
L_102ae9a1:;
    t7 = arg1->f_68;
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)t7;
        loc_4 = (uintptr_t)t7;
        ebp = ((struct o_1002dc10_v2434 *)eax)->f_54;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)t7;
        loc_4 = (uintptr_t)t7;
        ebp = 0u;
    }
    if (((int32_t)edi) > 0)
    {
        eax = (arg2 * 0xcu) + ((uint32_t)ebp);
        ebx = loc_8 * 0xcu;
        ebp = (uintptr_t)((float *)loc_4);
        esi = 0u;
    L_102ae9dd:;
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102ae930_v94 *)eax)->f_0) - ((double)arg3->f_0)) * ((double)arg4->f_0)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102ae930_v94 *)eax)->f_8) - ((double)arg3->f_8)) * ((double)arg4->f_8))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102ae930_v94 *)eax)->f_4) - ((double)arg3->f_4)) * ((double)arg4->f_4)));
        ((float *)ebp)[(int32_t)esi] = (float)((float)d8);
        if (((int32_t)(esi + 1u)) < ((int32_t)edi))
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_102ae930_v94 *)eax) + ((int32_t)ebx)));
            esi = esi + 1u;
            goto L_102ae9dd;
        }
        eax = (uintptr_t)(((unsigned char *)((struct o_102ae930_v94 *)eax) + ((int32_t)ebx)));
        ecx = (uintptr_t)arg3;
        edx = (uintptr_t)arg4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = game_in_file_sqshCurves_shared_step(edi - 1u, 0u, (uintptr_t)arg1, 0u, pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) game_in_file_sqshCurves((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_102ae930_1 *)(uintptr_t)(a1), (a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
