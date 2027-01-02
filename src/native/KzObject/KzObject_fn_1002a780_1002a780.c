/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a780 */
#define XI_TYPED
#include "KzObject_fn_1002a780_1002a780.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "KzObject_fn_1002a890_1002a890.h"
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
void KzObject_fn_1002a780(struct o_1002a780_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct x_YmMcb l_4c;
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
    struct o_1002a780_v15 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_1002a780_v15 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_58.f_0 = arg1;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->a_0[2]);
        t2 = (Skel_GetRecordAt(arg1, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_1002a780_v15 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t3;
        esi = t2;
        *out_eax = eax;
        *out_edx = edx;
        t4 = matrix44_set_identity(&l_40);
        t5 = (*out_edx);
        t6 = esi->f_2;
        l_58.f_0 = t6;
        t7 = (XI_AT(-92) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t6), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t8 = esi->f_6;
        l_58.f_0 = t8;
        *out_edx = t8;
        (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t9 = (uint32_t)(*out_edx);
        t10 = esi->f_a;
        l_58.f_0 = t10;
        *out_eax = t10;
        *out_edx = t9;
        t11 = (XI_AT(-92) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t12 = (uint32_t)(*out_edx);
        l_58.f_0 = (uintptr_t)(&l_4c);
        l_5c.f_0 = (uintptr_t)esi;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t13 = (KzObject_fn_1002a890((uintptr_t)esi, (uintptr_t)(&l_4c), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        }
        l_58.f_0 = (uintptr_t)(&l_4c);
        KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&l_4c));
        t14 = (((uint32_t)((int16_t)esi->f_0)) * 0x40u) + (uint32_t)self->f_14;
        l_58.f_0 = t14;
        *out_eax = t14;
        *out_edx = self->f_14;
        t15 = self->f_14;
        t16 = ((uint32_t)KzObject_fn_10027d10(-92, (uintptr_t)(&l_40), t14, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t17 = (uint32_t)(*out_edx);
        l_58.f_0 = arg2;
        *out_edx = t17;
        t18 = (uint32_t)(XI_AT(-92) KzObject_fn_10028140((void *)(&l_40), arg2, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
        t19 = (uint32_t)(*out_edx);
        eax = t18;
        edx = t19;
    }
    MathVector_Nop();
    return;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a780(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) KzObject_fn_1002a780((struct o_1002a780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
