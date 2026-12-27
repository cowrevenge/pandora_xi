/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295f50 */
#define XI_TYPED
#include "sqmoChannelMotionPrint_10295f50.h"
#include "sqObjectPrint_102857a0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: sq_debug_print_indent */
#ifdef XI_JUDGE32
#include "sq_debug_print_indent_1028a0d0.h"
#define sq_debug_print_indent(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (sq_debug_print_indent)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void sq_debug_print_indent(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmoChannelMotionPrint(void *self, struct o_10295f50_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    double d23;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct x_YkAlbum *t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = sq_debug_printf((uintptr_t)(&g_103bbb08), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbb08));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        eax = t4;
        edx = t6;
        goto L_10296007;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_eax = arg1->f_0;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = arg1->f_0;
    t10 = sq_debug_printf((uintptr_t)(&g_103bb718), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb718));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = (double)arg1->f_20;
    *out_ecx = t14;
    *out_edx = t15;
    t17 = sq_debug_printf((uintptr_t)(&g_103bb708), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb708));
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    t20 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = (double)arg1->f_24;
    *out_ecx = t21;
    *out_edx = t22;
    sq_debug_printf((uintptr_t)(&g_103bb6f8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb6f8));
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    if (arg1->f_28 == 0)
    {
        eax = (uintptr_t)arg1->f_28;
        ecx = t24;
        edx = t25;
        goto L_10295ff5;
    }
    eax = (uintptr_t)arg1->f_28;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t26 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = sq_debug_printf((uintptr_t)(&g_103bbafc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbafc));
    t30 = (*out_edx);
    t31 = arg1->f_28;
    *out_edx = t30;
    t32 = (sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)t31, arg2, (uint32_t)arg3 + 2u, edx, out_ecx, out_edx), 0u);
    t33 = (*out_edx);
    *out_edx = t33;
    return;
L_10295ff5:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t34 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = sq_debug_printf((uintptr_t)(&g_103bbaec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbaec));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_10296007:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelMotionPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) sqmoChannelMotionPrint((void *)(uintptr_t)(a0), (struct o_10295f50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
