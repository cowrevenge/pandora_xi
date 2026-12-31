/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee650 */
#define XI_TYPED
#include "menu_cnqframe_fn_101ee650_101ee650.h"
#include "BlueMagicSetListMenu_do_GetHeadPosition_1011ff00.h"
#include "YkWndImage_EnableActiveCursor_101ee620.h"
#include "menu_cnqframe_fn_101ee5f0_101ee5f0.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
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
uintptr_t menu_cnqframe_fn_101ee650(struct o_101ee650_0 *self, uintptr_t arg4, struct o_101ee650_2 *arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uintptr_t)menu_cnqframe_fn_101ee5f0((struct o_101ee5f0_0 *)self, arg3, edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101ee7a4;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
    if ((arg5->f_0_2 & 0x4000u) == 0u)
    {
        eax = arg5->f_0_2 & 0x4000u;
        goto L_101ee68f;
    }
    if (((int32_t)arg4) < 0)
    {
        eax = arg4;
        goto L_101ee68f;
    }
    *out_edx = edx;
    t3 = YkWndImage_EnableActiveCursor((struct o_101ee620_0 *)self, arg4, edx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = t3;
L_101ee691:;
    if (arg6 != 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg5->f_0_1;
        goto L_101ee71a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg5->f_0_1;
    if ((((uint32_t)eax) & 2u) == 0u)
    {
        goto L_101ee6e4;
    }
    t5 = arg5->f_14;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = edx;
    t6 = (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, 0x80808080u, arg6, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), t5, ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((struct o_10062ed0_v41 *)esi) == 0)
    {
        eax = t6;
        edx = t7;
        goto L_101ee7a4;
    }
    t8 = arg5->f_14;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = t8;
    t9 = (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0x80808080u, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), t8, ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101ee68f:;
    esi = 0u;
    goto L_101ee691;
L_101ee6e4:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = YmMenuShape_Draw(-40, 0x0u, ebp, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x80808080u, ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), in_fswx, ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), arg6, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_edx);
    if (((struct o_10062ed0_v41 *)esi) == 0)
    {
        eax = t11;
        edx = t12;
        goto L_101ee7a4;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = YmMenuShape_Draw(-40, 0x0u, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x80808080u, 0u, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), in_fswx, ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101ee71a:;
    if ((((uint32_t)eax) & 2u) == 0u)
    {
        goto L_101ee75d;
    }
    t15 = arg5->f_14;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = t15;
    t16 = (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, arg6, 0x44u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), t15, ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    if (((struct o_10062ed0_v41 *)esi) == 0)
    {
        eax = t16;
        edx = t17;
        goto L_101ee7a4;
    }
    edx = t17;
    t18 = arg5->f_14;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = edx;
    t19 = (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, (uintptr_t)((struct o_10062ed0_v41 *)esi), arg6, 0x44u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), t18, ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
L_101ee75d:;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = edx;
    t21 = YmMenuShape_ExtraDraw(-52, 0x0u, ebp, 0x3f800000u, arg6, 0x44u, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x3f800000u, 0u, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), in_fswx, ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_edx);
    if (((struct o_10062ed0_v41 *)esi) == 0)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        edx = t22;
        *out_eax = (uint32_t)((int16_t)arg1);
        *out_edx = edx;
        t23 = YmMenuShape_ExtraDraw(-52, 0x0u, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0x3f800000u, arg6, 0x44u, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x3f800000u, 0u, in_ebx, in_edi, edx, (uintptr_t)((struct o_10062ed0_v41 *)esi), in_fswx, ebp, in_ebx, in_edi, (uintptr_t)((struct o_10062ed0_v41 *)esi), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_101ee7a4:;
    *out_edx = edx;
    return eax;
}

#undef YmMenuShape_Draw
#undef YmMenuShape_ExtraDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ee650(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_cnqframe_fn_101ee650((struct o_101ee650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101ee650_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
