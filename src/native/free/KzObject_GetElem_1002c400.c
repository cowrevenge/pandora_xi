/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c400 */
#define XI_TYPED
#include "KzObject_GetElem_1002c400.h"
#include "KzModelHd_SendTexture_1002a8b0.h"
#include "KzObject_fn_1002a750_1002a750.h"
#include "Vec3_MulInPlace_10027310.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "vec3_add_inplace_10026f20.h"

uintptr_t KzObject_GetElem(struct o_1002c400_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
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
    void *t3;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (arg2 != 2u)
    {
        goto L_1002c4b2;
    }
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (((struct o_100013c0_t3 *)t1)->f_0 == 0u)
    {
        eax = t1;
        goto L_1002c4c5;
    }
    eax = t1;
    ecx = ((struct o_100013c0_t3 *)t1)->f_0;
    edx = t2;
L_1002c42a:;
    if (((uint32_t)edx) == arg1)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_1002c43b;
    }
    edx = ((uint32_t)edx) + 1u;
    if (((struct o_1002c400_v15 *)ecx)->f_4 != 0u)
    {
        eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
        ecx = ((struct o_1002c400_v15 *)ecx)->f_4;
        goto L_1002c42a;
    }
    eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
L_1002c43b:;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_18.f_0 = 0u;
    l_14.f_0 = 0x3f800000u;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = 2u;
    t3 = *((void **)eax);
    ((XI_AT(-56) KzModelHd_SendTexture((struct o_1002a830_0 *)t3, 2u, (uintptr_t)(&l_20), (uint32_t)edx, 0u, out_eax, out_edx)), (*out_eax));
    t4 = (uint32_t)(*out_ecx);
    d5 = (double)((float)((double)self->f_24));
    l_10.f_0 = (float)((float)d5);
    d6 = (double)((float)((double)self->f_2c));
    l_c.f_0 = (float)((float)d6);
    l_30.f_0 = (uintptr_t)(&l_10);
    l_34.f_0 = (uintptr_t)(&l_20);
    d7 = (double)((float)((double)self->f_28));
    l_8.f_0 = (float)((float)d7);
    l_4.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_20);
    t8 = (Vec3_MulInPlace((struct o_10003890_v392 *)(&l_20), (struct o_10003890_v392 *)(&l_10)), 0u);
    l_38.f_0 = (uintptr_t)(&l_20);
    l_3c.f_0 = arg3;
    t9 = (vec3_add_inplace((struct o_10003890_v392 *)arg3, (struct o_10003890_v392 *)(&l_20)), 0u);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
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
    if (((struct o_100013c0_t3 *)t10)->f_0 != 0u)
    {
        eax = t10;
        ecx = ((struct o_100013c0_t3 *)t10)->f_0;
        edx = t11;
        goto L_1002c4d0;
    }
    eax = t10;
L_1002c4c5:;
    return (uint32_t)eax & 0xffffff00u;
L_1002c4d0:;
L_1002c4d4:;
    if (((uint32_t)edx) == arg1)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_1002c4e5;
    }
    edx = ((uint32_t)edx) + 1u;
    if (((struct o_1002c400_v15 *)ecx)->f_4 != 0u)
    {
        eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
        ecx = ((struct o_1002c400_v15 *)ecx)->f_4;
        goto L_1002c4d4;
    }
    eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
L_1002c4e5:;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    *out_eax = (uintptr_t)((struct o_1002a750_0 **)eax);
    t12 = (XI_AT(-56) KzObject_fn_1002a750(*((struct o_1002a750_0 **)eax), arg2, arg3, edx, out_edx));
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
    return eax;
}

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
#define KzObject_GetElem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) KzObject_GetElem((struct o_1002c400_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
