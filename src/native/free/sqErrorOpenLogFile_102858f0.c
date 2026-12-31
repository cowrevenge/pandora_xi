/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102858f0 */
#define XI_TYPED
#include "sqErrorOpenLogFile_102858f0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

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
/* not converted yet: fn_10316fca */
#ifdef XI_JUDGE32
#include "fn_10316fca_10316fca.h"
#ifdef XI_STACK
#define fn_10316fca(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10316fca)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10316fca(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10316fca)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10316fca(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10316fca(sp, ...) (fn_10316fca)(__VA_ARGS__)
#endif
uintptr_t sqErrorOpenLogFile(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_109a2748 == 0)
    {
        eax = g_109a2748;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2748;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        *out_eax = sq_debug_printf(-8, (uintptr_t)(&g_103b7d48), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7d48));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_ecx = t1;
        t3 = g_109a2748;
        t4 = (uint32_t)(XI_AT(-12) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t3, 0u, t2, out_eax, out_ecx, &pnx_callee_edi, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        g_109a2748 = 0u;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (arg1 == 0)
    {
        goto L_1028596b;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t7 = ((XI_AT(-16) fn_1031201e(arg1, (uintptr_t)(((struct o_1034f7fc *)&g_1034f7e0.f_1c)), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    g_109a2748 = t7;
    if (t7 != 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_1028595c;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t10 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = sq_debug_printf(-28, (uintptr_t)(&g_103b7d04), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7d04));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_1028595c:;
    t15 = ((uint32_t)fn_10316fca(-24, ecx, 0u, eax, 0u, 0x40u, eax, 0u, 0u, edx, 0u, out_eax, out_ecx, out_edx));
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
L_1028596b:;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef sq_debug_printf
#undef fn_10316fca

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqErrorOpenLogFile(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqErrorOpenLogFile((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
