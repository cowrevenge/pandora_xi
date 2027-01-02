/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017c8b0 */
#define XI_TYPED
#include "KO_MapLocation_VisibleCheck_Block_1017c8b0.h"
#include "KO_do_D3DXMatrixMultiply_1017de20.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_DrawElement_1017c9c0.h"

void KO_MapLocation_VisibleCheck_Block(struct o_1017c8b0_0 *self, struct o_10001520_v178 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct o_1017b510_v2184 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_1017b510_v2184 *)arg_0x8);
    if (arg3 == 0)
    {
        ebx = (uintptr_t)t1;
        loc_14 = (uintptr_t)t1;
        eax = in_eax;
        loc_18 = (uintptr_t)(&self->p_38fdc);
    }
    else
    {
        ebx = (uintptr_t)t1;
        loc_14 = (uintptr_t)t1;
        eax = (uintptr_t)(&self->p_38edc);
        loc_18 = (uintptr_t)(&self->p_38edc);
    }
    *out_edx = in_edx;
    t2 = (XI_AT(-28) VisibleCheck((uintptr_t)((struct o_100aaf50_1 *)loc_14), eax, (*out_ebx), reg_edi, reg_esi, in_fswx, (uintptr_t)((struct x_YmKeyFrame *)loc_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        goto L_1017c9b6;
    }
    edx = t3;
    if (((struct o_1017c8b0_v24 *)ebx)->f_60 == 0)
    {
        goto L_1017c994;
    }
    t4 = ((struct o_1017c8b0_v24 *)ebx)->f_64;
    arg_0x8 = 0u;
    if (((int32_t)t4) <= 0)
    {
        goto L_1017c9b6;
    }
    ecx = t4;
    eax = 0u;
L_1017c902:;
    if (((struct o_1017c8b0_v24 *)ebx)->f_60[(int32_t)((uint32_t)eax)]->f_8 > 1u)
    {
        eax = (uintptr_t)((struct o_1017c8b0_v24 *)ebx)->f_60[(int32_t)((uint32_t)eax)];
        edx = (uintptr_t)((struct o_1017c8b0_v24 *)ebx)->f_60;
        if (((struct o_1017c8b0_v33 *)eax)->f_f == 0u)
        {
            if (self->a_39480[7] != 2u)
            {
                loc_18 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                ((XI_AT(-32) XiZone_DrawElement(0u, (struct o_1017c9c0_1 *)self, (struct o_1017c9c0_2 *)arg1, (struct o_1017c9c0_3 *)((struct o_1017c8b0_v33 *)loc_18), arg3, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_1017c9c0_1 *)reg_ebp, (*out_ebx), reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            else
            {
                loc_18 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                *out_ebx = ebx;
                ((XI_AT(-32) KO_do_D3DXMatrixMultiply(0u, (struct o_1017de20_1 *)self, in_df, reg_ebp, reg_edi, reg_esi, in_fswx, reg_edi, (struct o_1017de20_1 *)reg_esi, (uintptr_t)arg1, (struct o_1017de20_11 *)((struct o_1017c8b0_v33 *)loc_18), arg3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
        }
        else
        {
            if (((int32_t)self->f_38d40) < 512)
            {
                ecx = self->f_38d40;
                self->a_37540[(int32_t)((uint32_t)ecx)].f_0 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                self->a_37540[(int32_t)((uint32_t)self->f_38d40)].f_4 = (uintptr_t)arg1;
                self->a_37540[(int32_t)((uint32_t)self->f_38d40)].f_8 = arg3;
                t5 = (uint32_t)self->f_38d40 + 1u;
                self->f_38d40 = t5;
            }
        }
    }
    t6 = ((uint32_t)arg_0x8) + 1u;
    t7 = ((struct o_1017c8b0_v24 *)ebx)->f_64;
    t8 = (uint32_t)arg_0x8;
    arg_0x8 = t6;
    if (((int32_t)(t8 + 1u)) < ((int32_t)t7))
    {
        eax = t6;
        ecx = t7;
        goto L_1017c902;
    }
    *out_ebx = in_ebx;
    return;
L_1017c994:;
    edi = ebx + 0x68u;
    ebx = 4u;
L_1017c99c:;
    if ((*((struct o_1017b510_v2184 **)edi)) != 0)
    {
        eax = (uintptr_t)(*((struct o_1017b510_v2184 **)edi));
        *out_edx = edx;
        (XI_AT(-32) KO_MapLocation_VisibleCheck_Block(self, arg1, arg3, in_df, (uintptr_t)((struct o_1017b510_v2184 *)eax), reg_ebp, (*out_ebx), (*out_edx), reg_esi, in_fswx, (uintptr_t)((struct o_1017b510_v2184 *)eax), &pnx_callee_ebx, out_ecx, out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    if (((uint32_t)ebx) != 1u)
    {
        ebx = ((uint32_t)ebx) - 1u;
        edi = (uintptr_t)(((struct o_1017b510_v2184 **)edi) + (1));
        goto L_1017c99c;
    }
L_1017c9b6:;
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_VisibleCheck_Block(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) KO_MapLocation_VisibleCheck_Block((struct o_1017c8b0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
