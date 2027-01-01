/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0780 */
#define XI_TYPED
#include "YkJpeg_do_CopyBlock_101d0780.h"

/* not converted yet: YkJpeg_CutColor */
#ifdef XI_JUDGE32
#include "YkJpeg_CutColor_101cfa00.h"
#ifdef XI_STACK
#define YkJpeg_CutColor(sp, a0, a2, a3, a4, a5, a6, a7) (YkJpeg_CutColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YkJpeg_CutColor(sp, a0, a2, a3, a4, a5, a6, a7) (YkJpeg_CutColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkJpeg_CutColor(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkJpeg_CutColor(sp, ...) (YkJpeg_CutColor)(__VA_ARGS__)
#endif
/* not converted yet: YkJpeg_YkJpeg_CopyBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"
#define YkJpeg_YkJpeg_CopyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (YkJpeg_YkJpeg_CopyBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void YkJpeg_YkJpeg_CopyBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkJpeg_DCTBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_DCTBlock_101cff60.h"
#define YkJpeg_DCTBlock(a0) (YkJpeg_DCTBlock)((uint32_t)(uintptr_t)(a0))
#else
extern void YkJpeg_DCTBlock(uintptr_t);
#endif
/* not converted yet: YkJpeg_Encode_shared_step */
#ifdef XI_JUDGE32
#include "YkJpeg_Encode_shared_step_101d01b0.h"
#define YkJpeg_Encode_shared_step(a0, a1, a2) (YkJpeg_Encode_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YkJpeg_Encode_shared_step(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkJpeg_YkJpeg_EncodeBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"
#ifdef XI_STACK
#define YkJpeg_YkJpeg_EncodeBlock(sp, a0, a1, a3, a4, a5) (YkJpeg_YkJpeg_EncodeBlock)((struct YkJpeg *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkJpeg_YkJpeg_EncodeBlock(sp, a0, a1, a3, a4, a5) (YkJpeg_YkJpeg_EncodeBlock)((struct YkJpeg *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkJpeg_YkJpeg_EncodeBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkJpeg_YkJpeg_EncodeBlock(sp, ...) (YkJpeg_YkJpeg_EncodeBlock)(__VA_ARGS__)
#endif
uint32_t YkJpeg_do_CopyBlock(struct o_101d0780_0 *self, uintptr_t arg4, struct o_10001e70_v187 *arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_424 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_n18454 *)(uintptr_t)(xi_my + (-1044)))
#else
    struct o_10010020_4 l_424;
    struct o_100013c0_t3 l_420;
    struct o_10010020_4 l_41c;
    struct o_10010020_4 l_418;
    struct o_n18454 l_414;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx = (uint32_t)in_ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ((struct o_10002780_0 *)&l_414.p_10)->f_0 = in_esi;
    if (self->f_8 != 0)
    {
        goto L_101d079f;
    }
    return 1u;
L_101d079f:;
    ((struct o_10002780_0 *)&l_414.p_c)->f_0 = in_ebx;
    ((struct o_10002780_0 *)&l_414.p_8)->f_0 = in_edi;
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = (uintptr_t)(((struct o_101cfeb0_1 *)&l_414.p_14));
    l_414.f_0 = arg4;
    l_418.f_0 = arg3;
    l_41c.f_0 = (uintptr_t)arg5;
    l_420.f_0 = arg2;
    l_424.f_0 = arg1;
    *out_edx = arg1;
    (YkJpeg_YkJpeg_CopyBlock(arg1, arg2, (uintptr_t)arg5, arg3, arg4, (uintptr_t)(((struct o_101cfeb0_1 *)&l_414.p_14)), ebx, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t1 = (*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = (uintptr_t)(((struct o_101cfeb0_1 *)&l_414.p_14));
    *out_eax = (uintptr_t)(((struct o_101cfeb0_1 *)&l_414.p_14));
    *out_edx = t1;
    t2 = (uint32_t)((uint32_t)(YkJpeg_CutColor(-1124, (uintptr_t)self, (uintptr_t)(&l_414), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    ebx = 4u;
    edi = (uintptr_t)(&self->p_1c);
L_101d07e9:;
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = (uintptr_t)((struct o_100c2e20_v59 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t4 = (YkJpeg_DCTBlock((uintptr_t)((struct o_100c2e20_v59 *)edi)), 0u);
    t5 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 0u;
    l_414.f_0 = (uintptr_t)((struct o_100c2e20_v59 *)edi);
    *out_edx = t5;
    t6 = (uint32_t)((uint32_t)(YkJpeg_Encode_shared_step((uintptr_t)self, (uintptr_t)((struct o_100c2e20_v59 *)edi), 0u), 0u));
    t7 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 0u;
    l_414.f_0 = (uintptr_t)((struct o_100c2e20_v59 *)edi);
    *out_edx = t7;
    t8 = (YkJpeg_YkJpeg_EncodeBlock(-1124, (uintptr_t)self, (uintptr_t)((struct o_100c2e20_v59 *)edi), 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    t9 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        eax = t8;
        edx = t9;
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_100c2e20_v59 *)edi) + (1)));
        goto L_101d07e9;
    }
    eax = t8;
    edx = t9;
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = (uintptr_t)(&self->p_41c);
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)((uint32_t)(YkJpeg_DCTBlock((uintptr_t)(&self->p_41c)), 0u));
    t11 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 1u;
    l_414.f_0 = (uintptr_t)(&self->p_41c);
    *out_edx = t11;
    t12 = (uint32_t)((uint32_t)(YkJpeg_Encode_shared_step((uintptr_t)self, (uintptr_t)(&self->p_41c), 1u), 0u));
    t13 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 1u;
    l_414.f_0 = (uintptr_t)(&self->p_41c);
    *out_edx = t13;
    t14 = (uint32_t)(YkJpeg_YkJpeg_EncodeBlock(-1124, (uintptr_t)self, (uintptr_t)(&self->p_41c), 1u, out_eax, out_edx), (*out_eax));
    t15 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = (uintptr_t)(&self->p_51c);
    *out_edx = t15;
    t16 = (uint32_t)((uint32_t)(YkJpeg_DCTBlock((uintptr_t)(&self->p_51c)), 0u));
    t17 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 2u;
    l_414.f_0 = (uintptr_t)(&self->p_51c);
    *out_edx = t17;
    t18 = (uint32_t)((uint32_t)(YkJpeg_Encode_shared_step((uintptr_t)self, (uintptr_t)(&self->p_51c), 2u), 0u));
    t19 = (uint32_t)(*out_edx);
    ((struct o_10002780_0 *)&l_414.p_4)->f_0 = 2u;
    l_414.f_0 = (uintptr_t)(&self->p_51c);
    *out_edx = t19;
    (YkJpeg_YkJpeg_EncodeBlock(-1124, (uintptr_t)self, (uintptr_t)(&self->p_51c), 2u, out_eax, out_edx), (uint32_t)(*out_eax));
    t20 = (uint32_t)(*out_edx);
    *out_ebx = ((struct o_10002780_0 *)&l_414.p_c)->f_0;
    *out_esi = ((struct o_10002780_0 *)&l_414.p_10)->f_0;
    *out_edi = ((struct o_10002780_0 *)&l_414.p_8)->f_0;
    *out_edx = t20;
    return 0u;
    return eax;
}

#undef YkJpeg_CutColor
#undef YkJpeg_YkJpeg_CopyBlock
#undef YkJpeg_DCTBlock
#undef YkJpeg_Encode_shared_step
#undef YkJpeg_YkJpeg_EncodeBlock
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_do_CopyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YkJpeg_do_CopyBlock((struct o_101d0780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
