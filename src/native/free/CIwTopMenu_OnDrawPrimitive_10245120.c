/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245120 */
#define XI_TYPED
#include "CIwTopMenu_OnDrawPrimitive_10245120.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "Cell_DrawFirstStretched_10120000.h"

/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
uintptr_t CIwTopMenu_OnDrawPrimitive(struct o_1000f790_v123 *self, uint32_t in_ebx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t5;
    struct o_10245120_v30 *t6;
    uintptr_t t7;
    struct o_1009d9d0_v570 **t8;
    uintptr_t t9;
    t1 = ((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4)) - ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t2 = ((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 >> 0x10u))) - ((uint32_t)((int16_t)((uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4 >> 0x10u)));
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10337eb0)));
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1033cae8)));
    *out_edx = (uint32_t)((int16_t)((uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4 >> 0x10u));
    t5 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t6 = ((struct o_10245120_v30 *)(XI_AT(-36) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), self->f_8, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ((struct o_1009d9d0_v570 **)ShapeMng_FindShape(-40, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = (uintptr_t)t8;
        edx = t9;
        ebx = t2;
        ebp = cow_f2bits(d3);
        esi = (uintptr_t)t6;
        edi = t1;
        loc_10_f = d4;
    }
    else
    {
        eax = (uintptr_t)t8;
        edx = t9;
        ebx = t2;
        ebp = cow_f2bits(d3);
        esi = (uintptr_t)t6;
        edi = t1;
        loc_10_f = d4;
        if ((*((struct o_1009d9d0_v570 **)eax))->f_2e8 == 0u)
        {
            eax = (uintptr_t)(*((struct o_1009d9d0_v570 **)eax));
        }
        else
        {
            ecx = (*((struct o_1009d9d0_v570 **)eax))->f_2e8;
            t10 = (uint32_t)((int16_t)((struct o_10245120_v30 *)esi)->f_1c);
            t11 = (uint32_t)((int16_t)((struct o_10245120_v30 *)esi)->f_1a);
            *out_eax = t10;
            *out_edx = t11;
            {
                pnx_callee_eax = (*out_eax);
                t12 = YmMenuShape_ExtraDraw(-68, 0x0u, ecx, cow_f2bits(loc_10_f), 0xf0808080u, 0u, 0u, t11, t10, ebp, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, xi_as_f32((uint32_t)ebp), xi_as_f32(cow_f2bits(loc_10_f)), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    if (((struct o_10245120_v70 *)esi) != 0)
    {
        if (((struct o_10245120_v70 *)esi)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_10245120_v70 *)esi)->f_8;
            t14 = ((uint32_t)(((int32_t)((uint32_t)ebx - ((uint32_t)(((int32_t)ebx) >> 0x1fu)))) >> 1u)) + 0xfu;
            t15 = ((uint32_t)(((int32_t)(edi - ((uint32_t)(((int32_t)edi) >> 0x1fu)))) >> 1u)) + 0xfu;
            *out_ebx = ebx;
            *out_eax = t15;
            *out_edx = (uint32_t)(((int32_t)edi) >> 0x1fu);
            t16 = (XI_AT(-80) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)((struct o_10003710_t3 *)ecx), 0u, t15, t14, 0x40000000u, 0x40000000u, 0x40808080u, 0u, 0u, 0xfffffff1u, 0xfffffff1u, 0u, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
        if (((struct o_10245120_v70 *)esi)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_10245120_v70 *)esi)->f_8;
            t18 = (uint32_t)((int16_t)((struct o_10245120_v70 *)esi)->f_1c);
            t19 = (uint32_t)((int16_t)((struct o_10245120_v70 *)esi)->f_1a);
            *out_eax = t19;
            *out_edx = t18;
            {
                pnx_callee_eax = (*out_eax);
                t20 = YmMenuShape_ExtraDraw(-68, 0x0u, ecx, cow_f2bits(loc_10_f), 0xf0808080u, 0u, 1u, t19, t18, ebp, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, xi_as_f32((uint32_t)ebp), xi_as_f32(cow_f2bits(loc_10_f)), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef YmMenuShape_ExtraDraw
#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTopMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwTopMenu_OnDrawPrimitive((struct o_1000f790_v123 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
