/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6090 */
#define XI_TYPED
#include "YkWndClinkItemMenuEq_OnDrawPrimitive_101e6090.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "YmMenuShape_Draw_1011fb60.h"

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
uintptr_t YkWndClinkItemMenuEq_OnDrawPrimitive(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_101e6090_0 *)self)->f_8->f_4c != ((struct o_101e6090_0 *)self)->f_14)
    {
        ecx = (uintptr_t)((struct o_101e6090_0 *)self)->f_8;
        goto L_101e60ff;
    }
    ecx = (uintptr_t)((struct o_101e6090_0 *)self)->f_8;
    edx = (in_edx & 0xffff0000u) | ((struct o_101e6090_0 *)self)->f_8->f_4c;
    if (((int16_t)((struct o_101e6090_v5 *)ecx)->f_5e) <= 0)
    {
        goto L_101e60c4;
    }
    edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_101e6090_v5 *)ecx)->f_5e;
    t1 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101e6090_0 *)self)->f_1a;
    t2 = ((uint32_t)t1 & 0xffff0000u) | ((struct o_101e6090_0 *)self)->f_18;
    t3 = ((struct o_101e6090_0 *)self)->a_1c[(int32_t)((uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_16))];
    *out_eax = t3;
    *out_edx = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_16);
    t4 = ((struct o_101e6090_0 *)self)->f_16;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)((struct o_101e6090_v5 *)ecx);
        t5 = ((XI_AT(-24) CTkMenuCtrlData_Blur4Draw(t3, t2, t1, 0x1eu, edx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101e60c4:;
    if (((struct o_101e6090_0 *)self)->f_25 == 0u)
    {
        goto L_101e60f8;
    }
    t7 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_1a);
    t8 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_18);
    *out_eax = self;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = YmMenuShape_ExtraDraw(-36, 0x0u, ((struct o_101e6090_0 *)self)->a_1c[(int32_t)((uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_16))], 0x3f800000u, 0x80805020u, 0u, 0u, t8, t7, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101e60f8:;
    loc_10 = 0x40402810u;
L_101e612e:;
    t15 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_1a);
    t16 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_18);
    *out_eax = self;
    *out_edx = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_16);
    t17 = ((struct o_101e6090_0 *)self)->f_16;
    {
        pnx_callee_eax = (*out_eax);
        t18 = YmMenuShape_ExtraDraw(-36, 0x0u, ((struct o_101e6090_0 *)self)->a_1c[(int32_t)((uint32_t)((int16_t)t17))], 0x3f800000u, loc_10, 0u, 0u, t16, t15, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101e60ff:;
    if (((struct o_101e6090_0 *)self)->f_25 == 0u)
    {
        goto L_101e6127;
    }
    t11 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_1a);
    t12 = (uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_18);
    *out_eax = self;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-24) YmMenuShape_Draw(0u, ((struct o_101e6090_0 *)self)->a_1c[(int32_t)((uint32_t)((int16_t)((struct o_101e6090_0 *)self)->f_16))], 0u, t12, t11, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101e6127:;
    loc_10 = 0x30808080u;
    goto L_101e612e;
    return 0u;
}

#undef YmMenuShape_ExtraDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenuEq_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndClinkItemMenuEq_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
