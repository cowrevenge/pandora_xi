/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a900 */
#define XI_TYPED
#include "SetActiveFlg_1002a900.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
/* not converted yet: Mat4_PreMultiply */
#ifdef XI_JUDGE32
#include "Mat4_PreMultiply_10027e90.h"
#ifdef XI_STACK
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define Mat4_PreMultiply(sp, ...) (Mat4_PreMultiply)(__VA_ARGS__)
#endif
uint32_t SetActiveFlg(struct o_1002a900_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1002a900_v16 *esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    struct o_1002a900_v16 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    matrix44_set_identity(&l_40);
    t3 = (uint32_t)(*out_edx);
    l_4c.f_0 = arg1;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->p_8);
        t4 = (Skel_GetRecordAt(arg1, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_1002a900_v16 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        esi = t4;
        goto L_1002a93f;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    *out_eax = eax;
    MathVector_Nop();
    t6 = 0u;
    return t6 & 0xffffff00u;
L_1002a93f:;
    t7 = esi->f_2;
    l_4c.f_0 = t7;
    *out_eax = eax;
    t8 = (XI_AT(-80) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t9 = esi->f_6;
    l_4c.f_0 = t9;
    *out_edx = t9;
    (XI_AT(-80) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t10 = (uint32_t)(*out_edx);
    t11 = esi->f_a;
    l_4c.f_0 = t11;
    *out_eax = t11;
    *out_edx = t10;
    t12 = (XI_AT(-80) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t11), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t13 = (uint32_t)(*out_edx);
    l_4c.f_0 = (uintptr_t)(&esi->p_e);
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&esi->p_e));
    t14 = (((uint32_t)((int16_t)esi->f_0)) * 0x40u) + self->f_14;
    l_4c.f_0 = t14;
    *out_edx = t14;
    ((uint32_t)KzObject_fn_10027d10(-80, (uintptr_t)(&l_40), t14, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t15 = (uint32_t)(*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t15;
    t16 = ((uint32_t)Mat4_PreMultiply(-80, arg2, (uintptr_t)(&l_40), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t17 = (uint32_t)(*out_edx);
    MathVector_Nop();
    t18 = 0u;
    return (t18 & 0xffffff00u) | 1u;
}

#undef KzObject_fn_10027d10
#undef Mat4_PreMultiply
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetActiveFlg(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) SetActiveFlg((struct o_1002a900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
