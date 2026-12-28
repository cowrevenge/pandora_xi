/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029ce60 */
#define XI_TYPED
#include "sqSQOWrite_1029ce60.h"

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
/* not converted yet: sqIOWrite */
#ifdef XI_JUDGE32
#include "sqIOWrite_10292200.h"
#ifdef XI_STACK
#define sqIOWrite(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(sqIOWrite)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define sqIOWrite(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(sqIOWrite)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t sqIOWrite(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOWrite(sp, ...) (sqIOWrite)(__VA_ARGS__)
#endif
uintptr_t sqSQOWrite(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    if (arg2 != 1u)
    {
        goto L_1029ce72;
    }
    esi = (uintptr_t)(&g_103b4674);
L_1029ce7c:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqIOWrite(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), esi, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 1u)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_1029ceb6;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
L_1029ce95:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = sq_debug_printf(-24, (uintptr_t)(&g_103bc828), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc828));
    eax = t16;
L_1029ceb1:;
    return (uint32_t)eax & 0xffffff00u;
L_1029ce72:;
    if (arg2 != 2u)
    {
        eax = arg2;
        goto L_1029ceb1;
    }
    esi = (uintptr_t)(&g_103b467c);
    goto L_1029ce7c;
L_1029ceb6:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = sqIOWrite(-36, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)esi + 1u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 1u)
    {
        edx = t6;
        goto L_1029ced0;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_1029ce95;
L_1029ced0:;
    *out_ecx = (uint32_t)esi + 2u;
    *out_edx = edx;
    t7 = sqIOWrite(-28, 0x0u, (*out_ecx), (uint32_t)esi + 2u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_1029ceea;
    }
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    goto L_1029ce95;
L_1029ceea:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = sqIOWrite(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)esi + 3u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 1u)
    {
        eax = t10;
        goto L_1029cf04;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    goto L_1029ce95;
L_1029cf04:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return eax;
}

#undef sq_debug_printf
#undef sqIOWrite

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqSQOWrite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) sqSQOWrite((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
