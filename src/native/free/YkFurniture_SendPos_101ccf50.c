/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccf50 */
#define XI_TYPED
#include "YkFurniture_SendPos_101ccf50.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_SetPosInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetPosInt_101cdd90.h"
#ifdef XI_STACK
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkFurniture_SetPosInt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetPosInt(sp, ...) (YkFurniture_SetPosInt)(__VA_ARGS__)
#endif
/* not converted yet: YkFurniture_SetDirInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetDirInt_101cdf50.h"
#ifdef XI_STACK
#define YkFurniture_SetDirInt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YkFurniture_SetDirInt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define YkFurniture_SetDirInt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YkFurniture_SetDirInt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void YkFurniture_SetDirInt(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetDirInt(sp, ...) (YkFurniture_SetDirInt)(__VA_ARGS__)
#endif
void YkFurniture_SendPos(struct o_101ccf50_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 ((uint32_t *)(uintptr_t)(xi_my + (-144)))
#else
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    uintptr_t l_a0;
    struct o_10010020_4 l_9c;
    struct o_10010020_4 l_98;
    struct o_10010020_4 l_94;
    uint32_t l_90[36];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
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
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101ccf50_v58 *t8;
    uintptr_t t9;
    l_94.f_0 = in_ebx;
    l_98.f_0 = in_ebp;
    l_9c.f_0 = in_esi;
    l_a0 = in_edi;
    if (((int32_t)self->f_6c) <= 0)
    {
        ebp = self->f_6c;
    }
    else
    {
        ebp = self->f_6c;
        esi = (uintptr_t)(&self->a_70[0]);
        edi = (uintptr_t)(l_90);
        ecx = ebp;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_101ccf50_v7 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    if (arg1 != 5u)
    {
        goto L_101ccfc4;
    }
    l_a4.f_0 = (uintptr_t)self;
    *out_ebx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-168) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)g_106631d4, (struct o_101d5e50_1 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    self->f_2c = (uint8_t)1u;
    *out_edx = t1;
    t2 = YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101cd051;
    }
    eax = t2;
    edx = t3;
    if (((int32_t)ebp) <= 0)
    {
        goto L_101cd051;
    }
    esi = 0u;
L_101ccfa3:;
    if (l_90[(int32_t)((uint32_t)esi)] != 0u)
    {
        ecx = l_90[(int32_t)((uint32_t)esi)];
        l_a4.f_0 = 5u;
        *out_edx = edx;
        t4 = ((XI_AT(-168) YkFurniture_SendPos((struct o_101ccf50_0 *)ecx, 5u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)ebp))
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_101ccfa3;
    }
    *out_ebx = l_94.f_0;
    *out_esi = l_9c.f_0;
    *out_edi = l_a0;
    *out_ebp = l_98.f_0;
    return;
L_101ccfc4:;
    t6 = ((uint32_t)in_eax & 0xffffff00u) | self->f_5;
    l_a4.f_0 = t6;
    t7 = self->f_10;
    l_a8.f_0 = t7;
    *out_edx = in_edx;
    t8 = ((struct o_101ccf50_v58 *)CTkInspect_fn_100eb490(t7, t6, out_edx));
    t9 = (*out_edx);
    self->f_6 = (uint8_t)(t8->f_11 & 3u);
    t10 = (uint32_t)((int8_t)t8->f_16);
    self->f_14 = t10;
    t11 = (uint32_t)((int8_t)t8->f_17);
    self->f_18 = t11;
    t12 = (uint32_t)((int8_t)t8->f_18);
    self->f_1c = t12;
    l_a4.f_0 = t12;
    t13 = (uint32_t)((int8_t)t8->f_19);
    t14 = self->f_18;
    self->f_20 = t13;
    l_a8.f_0 = t14;
    t15 = self->f_14;
    l_ac.f_0 = t15;
    t16 = (uint32_t)((int8_t)self->f_6);
    l_b0.f_0 = t16;
    *out_eax = t16;
    *out_edx = t15;
    t17 = (YkFurniture_SetPosInt(-180, (uintptr_t)self, t15, t14, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t16, t12, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    t19 = self->f_20;
    l_a4.f_0 = t19;
    *out_edx = t18;
    t20 = (YkFurniture_SetDirInt(-168, 0x0u, (uintptr_t)self, t19, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t21 = (*out_edx);
    l_a4.f_0 = (uintptr_t)self;
    *out_ebx = (uintptr_t)self;
    *out_edx = t21;
    ((XI_AT(-168) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)g_106631d4, (struct o_101d5e50_1 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t24 = (*out_edx);
    if (((uint8_t)t23) != 0u)
    {
        eax = t23;
        edx = t24;
        self->f_6c = 0u;
        if (((int32_t)ebp) <= 0)
        {
            goto L_101cd051;
        }
        esi = 0u;
    L_101cd03e:;
        if (l_90[(int32_t)((uint32_t)esi)] != 0u)
        {
            ecx = l_90[(int32_t)((uint32_t)esi)];
            l_a4.f_0 = arg1;
            *out_edx = edx;
            t25 = ((XI_AT(-168) YkFurniture_SendPos((struct o_101ccf50_0 *)ecx, arg1, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
        }
        if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)ebp))
        {
            esi = ((uint32_t)esi) + 1u;
            goto L_101cd03e;
        }
    }
L_101cd051:;
    *out_ebx = l_94.f_0;
    *out_esi = l_9c.f_0;
    *out_edi = l_a0;
    *out_ebp = l_98.f_0;
    return;
}

#undef CTkInspect_fn_100eb490
#undef YkFurniture_SetPosInt
#undef YkFurniture_SetDirInt
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SendPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) YkFurniture_SendPos((struct o_101ccf50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
