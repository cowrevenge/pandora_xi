/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018d00 */
#define XI_TYPED
#include "CXiOpening_do_sys_get_frame_delta_clamped_10018d00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071050_10071050.h"

/* not converted yet: YmResourceFile_ReferenceLoad */
#ifdef XI_JUDGE32
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#ifdef XI_STACK
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t YmResourceFile_ReferenceLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_ReferenceLoad(sp, ...) (YmResourceFile_ReferenceLoad)(__VA_ARGS__)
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
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CXiOpening_do_sys_get_frame_delta_clamped(struct o_10018d00_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10018d00_v63 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10018d00_v63 l_4;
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
    double d21;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10018d00_v90 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10018d00_v63 *t12;
    uintptr_t t13;
    struct o_10004eb0_0 *t14;
    uintptr_t t15;
    struct o_10018d00_v90 ***t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (struct o_10004eb0_0 *)self;
    l_8.f_0 = in_esi;
    if (((int32_t)self->f_34) >= 6)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        d5 = xi_fr(pnx_fcw, d4 + ((double)((int32_t)self->f_38)));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t7 = (*out_edx);
        self->f_38 = t6;
        if (((int32_t)t6) <= 120)
        {
            goto L_10018d70;
        }
        edx = t7;
        if (self->a_4[(int32_t)((uint32_t)self->f_34)] != 0)
        {
            eax = (uintptr_t)self->a_4[(int32_t)((uint32_t)self->f_34)];
            if (((struct o_10004ed0_0 *)eax)->f_0 != 0)
            {
                *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
                {
                    pnx_callee_eax = (*out_eax);
                    t8 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                *out_edx = self->f_34;
                t9 = self->f_34;
                {
                    *out_ecx = (uintptr_t)(&self->a_4[(int32_t)((uint32_t)t9)]);
                    (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
                }
                t10 = (*out_edx);
                self->a_4[(int32_t)((uint32_t)self->f_34)] = 0;
                edx = t10;
            }
        }
        t11 = self->f_34;
        self->f_38 = 0u;
        self->f_34 = (uint32_t)((uint32_t)t11 + 1u);
        if (((int32_t)((uint32_t)t11 + 1u)) >= 6)
        {
            eax = (uint32_t)t11 + 1u;
            goto L_10018e4b;
        }
    L_10018d70:;
        l_c.f_0 = in_edi;
        if (self->a_4[(int32_t)((uint32_t)self->f_34)] == 0)
        {
            eax = (uintptr_t)self->a_4[(int32_t)((uint32_t)self->f_34)];
            edi = self->f_34;
            l_10 = (uint32_t)((uint32_t)edi + 0x9a6eu);
            l_14.f_0 = (uintptr_t)(&l_4);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_4);
            {
                pnx_callee_eax = (*out_eax);
                t12 = ((struct o_10018d00_v63 *)YmResourceFile_ReferenceLoad(-24, 0x0u, (uintptr_t)g_1047d128, (uintptr_t)(&l_4), (uint32_t)edi + 0x9a6eu, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_4), (uint32_t)edi + 0x9a6eu));
            }
            t13 = (*out_edx);
            t14 = t12->f_0;
            self->a_4[(int32_t)((uint32_t)edi)] = (struct o_10004ed0_0 *)t14;
            if (t14 != 0)
            {
                edx = t13;
                (YmResource_AddRef(self->a_4[(int32_t)((uint32_t)self->f_34)]->f_0, self->f_34, self->a_4[(int32_t)((uint32_t)self->f_34)]->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                t15 = g_10350f20[(int32_t)((uint32_t)self->f_34)];
                l_10 = t15;
                *out_eax = t15;
                t16 = ((struct o_10018d00_v90 ***)ShapeMng_FindShape(-20, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t15, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                self->a_1c[(int32_t)((uint32_t)self->f_34)] = t16;
            }
        }
        if ((*(*self->a_1c[(int32_t)((uint32_t)self->f_34)])) == 0)
        {
            eax = (uintptr_t)self->a_1c[(int32_t)((uint32_t)self->f_34)];
            edx = self->f_34;
        }
        else
        {
            edx = self->f_34;
            esi = *(*self->a_1c[(int32_t)((uint32_t)self->f_34)]);
            l_c.f_0 = 0u;
            l_10 = 0u;
            l_14.f_0 = 0x80808080u;
            t17 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) * 0x190u) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) * 0x190u)) >> 0x1fu)) & 0x1ffu))) >> 9u);
            l_18 = t17;
            t18 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
            l_4.f_0 = (struct o_10004eb0_0 *)t18;
            t19 = ((uint32_t)((int16_t)esi->f_22)) - ((uint32_t)((int16_t)esi->f_20));
            l_4.f_0 = (struct o_10004eb0_0 *)t19;
            *out_edx = (uint32_t)((int16_t)esi->f_20);
            t20 = esi->f_20;
            d21 = xi_fr(pnx_fcw, ((double)((int32_t)t18)) - xi_fr(pnx_fcw, ((double)((int32_t)t19)) * ((double)g_10329a08)));
            xi_fpush(pnx_st, pnx_top, d21);
            t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t23 = (uint32_t)(*out_edx);
            l_1c.f_0 = t22;
            *out_edx = t23;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (XI_AT(-32) YmMenuShape_Draw(0u, (uintptr_t)esi, 0u, t22, l_18, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
L_10018e4b:;
    *out_edx = edx;
    return eax;
}

#undef YmResourceFile_ReferenceLoad
#undef ShapeMng_FindShape
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_do_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) CXiOpening_do_sys_get_frame_delta_clamped((struct o_10018d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
