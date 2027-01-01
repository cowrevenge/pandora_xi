/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4a20 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: Mat4_PreMultiply */
#ifdef XI_JUDGE32
#include "Mat4_PreMultiply_10027e90.h"
#ifdef XI_STACK
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) (Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#else
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) (Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, ...);
#define Mat4_PreMultiply(sp, ...) (Mat4_PreMultiply)(__VA_ARGS__)
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_get_origin_vector */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_get_origin_vector(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_get_origin_vector)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define XiSkeletonActor_XiSkeletonActor_get_origin_vector(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_get_origin_vector)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_get_origin_vector(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define XiSkeletonActor_XiSkeletonActor_get_origin_vector(sp, ...) (XiSkeletonActor_XiSkeletonActor_get_origin_vector)(__VA_ARGS__)
#endif
uint32_t XiSkeletonActor_XiSkeletonActor_build_trail_matrix(struct o_100d4a20_0 *self, uintptr_t arg1, struct o_100279b0_0 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100279b0_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100279b0_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    *out_edx = in_edx;
    matrix44_set_identity(arg2);
    t1 = (uint32_t)(*out_edx);
    l_50.f_0 = (uintptr_t)arg2;
    l_54.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = t1;
    t2 = ((uint32_t)XiSkeletonActor_XiSkeletonActor_get_origin_vector(-88, (uintptr_t)self, arg1, (uintptr_t)arg2, reg_esi));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    t6 = matrix44_set_identity(&l_40);
    t7 = (uint32_t)(*out_edx);
    l_50.f_0 = 0x3fc90fdbu;
    *out_edx = t7;
    t8 = (XI_AT(-84) matrix44_rotate_y((void *)(&l_40), xi_as_f32(0x3fc90fdbu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t9 = (uint32_t)(*out_edx);
    l_50.f_0 = (uintptr_t)(&l_40);
    *out_edx = t9;
    Mat4_PreMultiply(-84, (uintptr_t)arg2, (uintptr_t)(&l_40), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx, (uintptr_t)(&l_40));
    t10 = 0u;
    t11 = (uint32_t)(*out_edx);
    t12 = (uint32_t)MathVector_Nop();
    return (t12 & 0xffffff00u) | ((uint8_t)t2);
}

#undef Mat4_PreMultiply
#undef XiSkeletonActor_XiSkeletonActor_get_origin_vector
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_build_trail_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiSkeletonActor_XiSkeletonActor_build_trail_matrix((struct o_100d4a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100279b0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
