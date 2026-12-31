/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101561a0 */
#define XI_TYPED
#include "TargetMenuSubF_get_first_form_by_index_101561a0.h"

/* not converted yet: TargetMenuSubF_do_PickFormString */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_PickFormString_10155970.h"
#ifdef XI_STACK
#define TargetMenuSubF_do_PickFormString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a28, a29, a30, a31, a32, a33, a34, ...) ((uintptr_t)(uint32_t)(TargetMenuSubF_do_PickFormString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34)))
#else
#define TargetMenuSubF_do_PickFormString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a28, a29, a30, a31, a32, a33, a34, ...) ((uintptr_t)(uint32_t)(TargetMenuSubF_do_PickFormString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34)))
#endif
#else
extern uintptr_t TargetMenuSubF_do_PickFormString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define TargetMenuSubF_do_PickFormString(sp, ...) (TargetMenuSubF_do_PickFormString)(__VA_ARGS__)
#endif
uintptr_t TargetMenuSubF_get_first_form_by_index(struct o_101561a0_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100e3180_v4 *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg2 < (uint32_t)self->f_1c)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10156240;
    }
    if (self->f_4 != 0)
    {
        goto L_101561e9;
    }
    t1 = self->a_8[0];
    t2 = self->a_8[1];
    t3 = self->f_18;
    t4 = self->f_14;
    t5 = (uintptr_t)self->f_10;
    *out_eax = t4;
    *out_edx = t3;
    t6 = XI_CALL_AT(0, (uintptr_t)c_10155610, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)in_edi);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_101561e9:;
    t8 = self->a_8[0];
    t9 = self->a_8[1];
    t10 = self->f_18;
    t11 = self->f_14;
    t12 = self->f_10;
    t13 = ((uint32_t)TargetMenuSubF_do_PickFormString(-60, 0x0u, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), 0u, arg1, arg3, arg4, t9, t8, (uintptr_t)t12, t11, t10, 0u, 0u, 0u, t11, 0u, 0u, in_edi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_edi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t12, t11, t10, 0u, arg1, 0u, arg3, arg4, t9, t8));
    t14 = self->f_20;
    t15 = self->f_24;
    t16 = self->f_30;
    t17 = self->f_2c;
    t18 = self->f_28;
    *out_eax = t16;
    *out_edx = t18;
    t19 = XI_CALL_AT(-16, (uintptr_t)c_101557c0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)t18, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg1 + t13))), (uintptr_t)((uint32_t)((uint32_t)(arg2 - t13))), (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)t12);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10156240:;
    *out_edx = edx;
    return eax;
}

#undef TargetMenuSubF_do_PickFormString

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_first_form_by_index(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) TargetMenuSubF_get_first_form_by_index((struct o_101561a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
