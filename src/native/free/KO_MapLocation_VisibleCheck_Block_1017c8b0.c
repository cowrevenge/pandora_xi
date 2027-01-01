/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017c8b0 */
#define XI_TYPED
#include "KO_MapLocation_VisibleCheck_Block_1017c8b0.h"
#include "VisibleCheck_10181bb0.h"

/* not converted yet: XiZone_DrawElement */
#ifdef XI_JUDGE32
#include "XiZone_DrawElement_1017c9c0.h"
#ifdef XI_STACK
#define XiZone_DrawElement(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XiZone_DrawElement)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define XiZone_DrawElement(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XiZone_DrawElement)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void XiZone_DrawElement(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_DrawElement(sp, ...) (XiZone_DrawElement)(__VA_ARGS__)
#endif
/* not converted yet: KO_do_D3DXMatrixMultiply */
#ifdef XI_JUDGE32
#include "KO_do_D3DXMatrixMultiply_1017de20.h"
#ifdef XI_STACK
#define KO_do_D3DXMatrixMultiply(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (KO_do_D3DXMatrixMultiply)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define KO_do_D3DXMatrixMultiply(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (KO_do_D3DXMatrixMultiply)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void KO_do_D3DXMatrixMultiply(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_do_D3DXMatrixMultiply(sp, ...) (KO_do_D3DXMatrixMultiply)(__VA_ARGS__)
#endif
void KO_MapLocation_VisibleCheck_Block(struct o_1017c8b0_0 *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    struct o_1017c8b0_11 **edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct o_1017c8b0_11 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_1017c8b0_11 *)arg_0x8);
    if (arg3 == 0u)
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
    t2 = (XI_AT(-28) VisibleCheck((struct o_10181bb0_0 *)((struct o_100aaf70_v8 *)loc_14), eax, (*out_ebx), reg_edi, reg_esi, in_fswx, (uintptr_t)((struct x_YmKeyFrame *)loc_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
            if (self->f_3949c != 2u)
            {
                loc_18 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                (XiZone_DrawElement(-32, 0x0u, (uintptr_t)self, arg1, loc_18, arg3, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            }
            else
            {
                loc_18 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                *out_ebx = (uintptr_t)((struct o_1017c8b0_v24 *)ebx);
                (KO_do_D3DXMatrixMultiply(-32, 0x0u, (uintptr_t)self, in_df, reg_ebp, reg_edi, reg_esi, in_fswx, reg_edi, reg_esi, arg1, loc_18, arg3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            }
        }
        else
        {
            if (((int32_t)self->f_38d40) < 512)
            {
                ecx = self->f_38d40;
                self->a_37540[(int32_t)ecx].f_0 = (uintptr_t)((struct o_1017c8b0_v33 *)eax);
                self->a_37540[(int32_t)(self->f_38d40)].f_4 = arg1;
                self->a_37540[(int32_t)(self->f_38d40)].f_8 = arg3;
                t5 = self->f_38d40 + 1u;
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
    edi = &((struct o_1017c8b0_v24 *)ebx)->a_68[0];
    ebx = 4u;
L_1017c99c:;
    if ((*edi) != 0)
    {
        eax = (uintptr_t)(*edi);
        *out_edx = edx;
        (XI_AT(-32) KO_MapLocation_VisibleCheck_Block(self, arg1, arg3, in_df, (uintptr_t)((struct o_1017c8b0_11 *)eax), reg_ebp, (*out_ebx), (*out_edx), reg_esi, in_fswx, (uintptr_t)((struct o_1017c8b0_11 *)eax), &pnx_callee_ebx, out_ecx, out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    if (((uint32_t)ebx) != 1u)
    {
        ebx = ((uint32_t)ebx) - 1u;
        edi = edi + (1);
        goto L_1017c99c;
    }
L_1017c9b6:;
    *out_ebx = in_ebx;
    return;
}

#undef XiZone_DrawElement
#undef KO_do_D3DXMatrixMultiply

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_VisibleCheck_Block(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) KO_MapLocation_VisibleCheck_Block((struct o_1017c8b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
