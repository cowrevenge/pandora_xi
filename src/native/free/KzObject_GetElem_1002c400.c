/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c400 */
#define XI_TYPED
#include "KzObject_GetElem_1002c400.h"
#include "KzObject_fn_1002a750_1002a750.h"
#include "Vec3_MulInPlace_10027310.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "vec3_add_inplace_10026f20.h"

/* not converted yet: KzModelHd_SendTexture */
#ifdef XI_JUDGE32
#include "KzModelHd_SendTexture_1002a8b0.h"
#ifdef XI_STACK
#define KzModelHd_SendTexture(sp, a0, a1, a2, a3, a4, a6, a7) (KzModelHd_SendTexture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KzModelHd_SendTexture(sp, a0, a1, a2, a3, a4, a6, a7) (KzModelHd_SendTexture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KzModelHd_SendTexture(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzModelHd_SendTexture(sp, ...) (KzModelHd_SendTexture)(__VA_ARGS__)
#endif
uintptr_t KzObject_GetElem(struct o_1002c400_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    float l_10;
    float l_c;
    float l_8;
    uint32_t l_4;
#endif
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    struct o_1002c400_t3 *t3;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;
    l_24 = in_ebx;
    l_28 = in_esi;
    l_2c = in_edi;
    if (arg2 != 2u)
    {
        goto L_1002c4b2;
    }
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if ((*((struct o_1002c400_t3 **)t1)) == 0)
    {
        eax = t1;
        goto L_1002c4c5;
    }
    eax = t1;
    ecx = (uintptr_t)(*((struct o_1002c400_t3 **)t1));
    edx = t2;
L_1002c42a:;
    if ((uint32_t)edx == arg1)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_1002c43b;
    }
    edx = ((uint32_t)edx) + 1u;
    if (((struct o_1002c400_v15 *)ecx)->f_4 != 0)
    {
        eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
        ecx = (uintptr_t)((struct o_1002c400_v15 *)ecx)->f_4;
        goto L_1002c42a;
    }
    eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
L_1002c43b:;
    l_20 = 0u;
    l_1c = 0u;
    l_18 = 0u;
    l_14 = 0x3f800000u;
    l_30 = (uintptr_t)(&l_20);
    l_34 = 2u;
    t3 = *((struct o_1002c400_t3 **)eax);
    (KzModelHd_SendTexture(-56, (uintptr_t)t3, 2u, (uintptr_t)(&l_20), (uint32_t)edx, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_ecx);
    d5 = (double)((float)((double)self->f_24));
    l_10 = (float)((float)d5);
    d6 = (double)((float)((double)self->f_2c));
    l_c = (float)((float)d6);
    l_30 = (uintptr_t)(&l_10);
    l_34 = (uintptr_t)(&l_20);
    d7 = (double)((float)((double)self->f_28));
    l_8 = (float)((float)d7);
    l_4 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_20);
    t8 = (Vec3_MulInPlace((struct o_1001e7d0_1 *)(&l_20), (struct o_1001e7d0_1 *)(&l_10)), 0u);
    l_38 = (uintptr_t)(&l_20);
    l_3c = arg3;
    t9 = (vec3_add_inplace((struct o_1001e7d0_1 *)arg3, (struct o_1001e7d0_1 *)(&l_20)), 0u);
    *out_ebx = l_24;
    *out_esi = l_28;
    *out_edi = l_2c;
    return (t9 & 0xffffff00u) | 1u;
L_1002c4b2:;
    if ((self->f_30 & 0x10u) == 0u)
    {
        eax = in_eax;
        goto L_1002c4c5;
    }
    *out_edx = 0u;
    t10 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), (*out_eax));
    t11 = (uint32_t)(*out_edx);
    if ((*((struct o_1002c400_t3 **)t10)) != 0)
    {
        eax = t10;
        ecx = (uintptr_t)(*((struct o_1002c400_t3 **)t10));
        edx = t11;
        goto L_1002c4d0;
    }
    eax = t10;
L_1002c4c5:;
    return (uint32_t)eax & 0xffffff00u;
L_1002c4d0:;
L_1002c4d4:;
    if ((uint32_t)edx == arg1)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_1002c4e5;
    }
    edx = ((uint32_t)edx) + 1u;
    if (((struct o_1002c400_v15 *)ecx)->f_4 != 0)
    {
        eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
        ecx = (uintptr_t)((struct o_1002c400_v15 *)ecx)->f_4;
        goto L_1002c4d4;
    }
    eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
L_1002c4e5:;
    l_30 = arg3;
    l_34 = arg2;
    *out_eax = (uintptr_t)((struct o_1002c400_t3 **)eax);
    t12 = (XI_AT(-56) KzObject_fn_1002a750((void *)(*((struct o_1002c400_t3 **)eax)), (uint32_t)arg2, arg3, edx, out_edx));
    *out_ebx = l_24;
    *out_esi = l_28;
    *out_edi = l_2c;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
    return eax;
}

#undef KzModelHd_SendTexture
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetElem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) KzObject_GetElem((struct o_1002c400_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
