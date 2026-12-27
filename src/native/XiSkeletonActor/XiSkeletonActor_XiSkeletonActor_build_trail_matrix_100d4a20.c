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
#define Mat4_PreMultiply(a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) (Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, ...);
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_get_origin_vector */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#define XiSkeletonActor_XiSkeletonActor_get_origin_vector(a0, a1, a2, a3) (XiSkeletonActor_XiSkeletonActor_get_origin_vector)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void XiSkeletonActor_XiSkeletonActor_get_origin_vector(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t XiSkeletonActor_XiSkeletonActor_build_trail_matrix(void *self, uintptr_t arg1, struct o_100279b0_0 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    struct o_100279b0_0 l_40;
    double pnx_callee_st = 0.0;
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
    l_44 = in_ebx;
    l_48 = in_esi;
    l_4c = in_edi;
    *out_edx = in_edx;
    (matrix44_set_identity(arg2), 0u);
    t1 = (uint32_t)(*out_edx);
    l_50 = (uintptr_t)arg2;
    l_54 = arg1;
    *out_eax = arg1;
    *out_edx = t1;
    t2 = (XiSkeletonActor_XiSkeletonActor_get_origin_vector((uintptr_t)self, arg1, (uintptr_t)arg2, in_esi), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (MathVector_ReturnThis((uintptr_t)(&l_40), out_eax), (uint32_t)(*out_eax));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    t6 = (matrix44_set_identity(&l_40), 0u);
    t7 = (uint32_t)(*out_edx);
    l_50 = 0x3fc90fdbu;
    *out_edx = t7;
    t8 = matrix44_rotate_y((void *)(&l_40), 0x3fc90fdbu, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx);
    t9 = (uint32_t)(*out_edx);
    l_50 = (uintptr_t)(&l_40);
    *out_edx = t9;
    t10 = (Mat4_PreMultiply((uintptr_t)arg2, (uintptr_t)(&l_40), in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, out_edx, (uintptr_t)(&l_40)), 0u);
    t11 = (uint32_t)(*out_edx);
    t12 = (MathVector_Nop(), 0u);
    return (t12 & 0xffffff00u) | ((uint8_t)t2);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_build_trail_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiSkeletonActor_XiSkeletonActor_build_trail_matrix((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100279b0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
