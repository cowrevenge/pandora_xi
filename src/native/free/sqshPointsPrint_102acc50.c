/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acc50 */
#define XI_TYPED
#include "sqshPointsPrint_102acc50.h"
#include "sq_debug_print_indent_1028a0d0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqVtxPrint */
#ifdef XI_JUDGE32
#include "sqVtxPrint_102a96e0.h"
#ifdef XI_STACK
#define sqVtxPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqVtxPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define sqVtxPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqVtxPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void sqVtxPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqVtxPrint(sp, ...) (sqVtxPrint)(__VA_ARGS__)
#endif
uintptr_t sqshPointsPrint(void *self, struct o_102acc50_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = sq_debug_printf(-32, (uintptr_t)(&g_103bec70), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bec70));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        eax = t4;
        edx = t6;
        goto L_102accbc;
    }
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    sq_debug_printf(-32, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)t9;
        edx = t10;
        goto L_102acca9;
    }
    eax = (uintptr_t)arg1->f_34;
    ecx = (uintptr_t)t9;
    edx = t10;
    *out_eax = (uintptr_t)((struct o_102aa440_13 *)eax);
    *out_edx = edx;
    t11 = (sqVtxPrint(-32, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102aa440_13 *)eax), arg2, (uint32_t)arg3 + 1u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_102acca9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t13 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = sq_debug_printf(-28, (uintptr_t)(&g_103be9fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9fc));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_102accbc:;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef sqVtxPrint

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshPointsPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) sqshPointsPrint((void *)(uintptr_t)(a0), (struct o_102acc50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
