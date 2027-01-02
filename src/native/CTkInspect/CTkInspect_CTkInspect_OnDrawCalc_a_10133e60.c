/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133e60 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_OnDrawCalc_a_10133e60.h"
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_10133d70.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkInspect_OnDrawCalc */
#ifdef XI_JUDGE32
#include "CTkInspect_OnDrawCalc_10133a80.h"
#ifdef XI_STACK
#define CTkInspect_OnDrawCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (CTkInspect_OnDrawCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29))
#else
#define CTkInspect_OnDrawCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (CTkInspect_OnDrawCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29))
#endif
#else
extern void CTkInspect_OnDrawCalc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInspect_OnDrawCalc(sp, ...) (CTkInspect_OnDrawCalc)(__VA_ARGS__)
#endif
uintptr_t CTkInspect_CTkInspect_OnDrawCalc_a(uintptr_t self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10005a40_v6773 *t9;
    if (((struct o_10133e60_0 *)self)->f_8 == 0)
    {
        eax = ((struct o_10133e60_0 *)self)->f_8;
        edx = in_edx;
    }
    else
    {
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            edx = in_edx;
        }
        else
        {
            edi = self + 0x78u;
            eax = 0u;
            ecx = 8u;
            while (ecx)
            {
                *((uintptr_t *)edi) = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            if (((struct o_10133e60_0 *)self)->f_8 == 0)
            {
                eax = ((struct o_10133e60_0 *)self)->f_8;
                edx = in_edx;
            }
            else
            {
                eax = ((struct o_10133e60_0 *)self)->f_8;
                if (((struct o_10133e60_v12 *)eax)->f_4c == ((struct o_10133e60_0 *)self)->f_14c)
                {
                    edx = in_edx;
                }
                else
                {
                    edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_10133e60_v12 *)eax)->f_4c;
                    if (((uint16_t)((uint32_t)edi)) != 0x11u)
                    {
                        loc_18 = 0xbu;
                    }
                    else
                    {
                        loc_18 = 7u;
                    }
                    *out_eax = eax;
                    *out_edx = in_edx;
                    t1 = (get_font_by_index(loc_18, &pnx_callee_eax), pnx_callee_eax);
                    t2 = (*out_edx);
                    *out_edx = t2;
                    t3 = (XI_AT(-28) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)((struct o_10133e60_0 *)self)->f_8, t1, 0u, 1u, (*out_eax), (*out_edx), reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
                    t4 = (*out_edx);
                    ((struct o_10133e60_0 *)self)->f_14c = (uint16_t)((uint16_t)((uint32_t)edi));
                    eax = t3;
                    edx = t4;
                }
            }
            if (((struct o_10133e60_0 *)self)->f_14f != 0xffu)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10133e60_0 *)self)->f_14f;
                *out_edx = edx;
                {
                    l_10.f_0 = arg1;
                    t7 = ((XI_AT(-20) CTkInspect_OnDrawCalc_a_step_gcItemIndex((struct o_10133d70_0 *)self, (uint32_t)eax, reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                }
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10133e60_0 *)self)->f_14f;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = (CTkInspect_OnDrawCalc(-20, 0x0u, self, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
            if (((uint8_t)arg1) != 0u)
            {
                *out_eax = (uintptr_t)((struct o_10133e60_0 *)self)->f_0;
                *out_edx = edx;
                t9 = ((struct o_10133e60_0 *)self)->f_0;
                t10 = XI_CALL_AT(-4, (uintptr_t)t9->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CTkInspect_OnDrawCalc
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_OnDrawCalc_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkInspect_CTkInspect_OnDrawCalc_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
