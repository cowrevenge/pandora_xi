/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159a20 */
#define XI_TYPED
#include "CTkItemDataMenber_Init_10159a20.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ZoneMap_QueryBoxHeightGlobal_10177770.h"
#include "config_get_value_10193850.h"

/* not converted yet: CTkItemDataMenber_init_icon_matrix */
#ifdef XI_JUDGE32
#include "CTkItemDataMenber_init_icon_matrix_10159b10.h"
#ifdef XI_STACK
#define CTkItemDataMenber_init_icon_matrix(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (CTkItemDataMenber_init_icon_matrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkItemDataMenber_init_icon_matrix(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (CTkItemDataMenber_init_icon_matrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkItemDataMenber_init_icon_matrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemDataMenber_init_icon_matrix(sp, ...) (CTkItemDataMenber_init_icon_matrix)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkItemDataMenber_Init(struct o_10159a20_0 *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10014390_v713 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d16;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d30;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_1001e6d0_1 *t22;
    uint32_t t27;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    struct o_10014390_v530 *t4;
    struct o_10014390_v713 *t5;
    struct o_10159a20_v20 *t6;
    uintptr_t t7;
    struct o_10014390_v530 *t8;
    struct o_10159a20_v29 *t9;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (self->f_22 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_22;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_22;
        *out_edx = in_edx;
        t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            edx = t3;
            edi = t1;
            *out_eax = (uintptr_t)((struct o_10083b40_1 *)edi)->f_0;
            t4 = ((struct o_10083b40_1 *)edi)->f_0;
            t5 = (struct o_10014390_v713 *)((struct o_10014390_v713 *)(XI_CALL_AT(-20, (uintptr_t)t4->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u)));
            *(uint32_t *)&self->f_10 = *(uint32_t *)&t5->f_0;
            t6 = (struct o_10159a20_v20 *)((struct o_10159a20_v20 *)(XI_CALL_AT(-20, (uintptr_t)((struct o_10083b40_1 *)edi)->f_0->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u)));
            t7 = *(uint32_t *)&t6->f_4;
            *(uint32_t *)&self->f_14 = (uint32_t)t7;
            *out_eax = t7;
            *out_edx = (uintptr_t)((struct o_10083b40_1 *)edi)->f_0;
            t8 = ((struct o_10083b40_1 *)edi)->f_0;
            t9 = (struct o_10159a20_v29 *)((struct o_10159a20_v29 *)(XI_CALL_AT(-20, (uintptr_t)t8->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u)));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            t12 = *(uint32_t *)&t9->f_8;
            self->f_22 = (uint8_t)1u;
            *(uint32_t *)&self->f_18 = (uint32_t)t12;
            eax = t12;
            ecx = t10;
            edx = t11;
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t15;
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_edx);
    l_c.f_0 = (uint32_t)((uint32_t)((int16_t)t17));
    l_18.f_0 = 0xc4u;
    d19 = (double)((float)((double)((int32_t)((uint32_t)((int16_t)t17)))));
    l_8.f_0 = (float)((float)d19);
    *out_edx = t18;
    {
        pnx_callee_eax = t17;
        t20 = (config_get_value(0xc4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (uint32_t)(*out_edx);
    l_c.f_0 = t20;
    t22 = ((struct o_1001e6d0_1 *)arg_0x4);
    l_18.f_0 = (uintptr_t)t22;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t20)) * ((double)l_8.f_0)) * ((double)g_10329a18));
    d24 = xi_fr(pnx_fcw, d23 * ((double)t22->f_0));
    t22->f_0 = (float)((float)d24);
    d25 = xi_fr(pnx_fcw, d23 * ((double)t22->f_8));
    t22->f_8 = (float)((float)d25);
    (CTkItemDataMenber_init_icon_matrix(-28, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t22, (uint32_t)(*out_edx), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    l_18.f_0 = (uintptr_t)(&l_4);
    d26 = xi_fr(pnx_fcw, ((double)self->f_10) + ((double)t22->f_0));
    self->f_10 = (float)((float)d26);
    t27 = *(uint32_t *)&self->f_10;
    d28 = xi_fr(pnx_fcw, ((double)t22->f_4) + ((double)self->f_14));
    self->f_14 = (float)((float)d28);
    t29 = *(uint32_t *)&self->f_14;
    d30 = xi_fr(pnx_fcw, ((double)t22->f_8) + ((double)self->f_18));
    arg_0x4 = xi_as_u32((float)((float)d30));
    t31 = (uint32_t)arg_0x4;
    self->f_18 = (float)((float)d30);
    l_1c.f_0 = t31;
    l_20.f_0 = t29;
    l_24.f_0 = t27;
    *out_eax = t31;
    t32 = (XI_AT(-40) ZoneMap_QueryBoxHeightGlobal((struct o_10004eb0_0 *)(&l_4), t27, t29, t31, (uint32_t)(*out_eax)));
    if (((uint8_t)t32) == 1u)
    {
        t33 = *(uint32_t *)&l_4;
        *(uint32_t *)&self->f_14 = (uint32_t)t33;
    }
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
}

#undef CTkItemDataMenber_init_icon_matrix
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemDataMenber_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a5) CTkItemDataMenber_Init((struct o_10159a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
