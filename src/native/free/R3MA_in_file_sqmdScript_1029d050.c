/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029d050 */
#define XI_TYPED
#include "R3MA_in_file_sqmdScript_1029d050.h"

/* not converted yet: sqMemRealloc */
#ifdef XI_JUDGE32
#include "sqMemRealloc_10275eb0.h"
#ifdef XI_STACK
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqMemRealloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemRealloc(sp, ...) (sqMemRealloc)(__VA_ARGS__)
#endif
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
/* not converted yet: sqMemPoolAlloc_wrapper */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_wrapper_10291330.h"
#ifdef XI_STACK
#define sqMemPoolAlloc_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(sqMemPoolAlloc_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqMemPoolAlloc_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(sqMemPoolAlloc_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqMemPoolAlloc_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sqMemPoolAlloc_wrapper(sp, ...) (sqMemPoolAlloc_wrapper)(__VA_ARGS__)
#endif
uint32_t R3MA_in_file_sqmdScript(void *self, struct o_102795c0_v118 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_1024da30_v400 **t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_102795c0_v118 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t *t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_1029d080;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bc9a4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9a4));
    return (uint32_t)t4 & 0xffffff00u;
L_1029d080:;
    if (arg2 != 0)
    {
        goto L_1029d0ae;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = sq_debug_printf(-28, (uintptr_t)(&g_103bc9b8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9b8));
    return (uint32_t)t8 & 0xffffff00u;
L_1029d0ae:;
    t9 = (g_109a2854 * 4u) + 4u;
    *out_edx = in_edx;
    t10 = g_109a284c;
    t11 = g_109a2854;
    t12 = ((struct o_1024da30_v400 **)sqMemRealloc(-36, 0x0u, (uintptr_t)self, 0x16du, t9, (uintptr_t)(&g_103bc974), 0x16du, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, t10, t9, (uintptr_t)(&g_103bc974), 0x16du, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    g_109a284c = (uintptr_t)t12;
    t15 = ((struct o_102795c0_v118 *)sqMemPoolAlloc_wrapper(-48, (uintptr_t)arg1, (uintptr_t)(&g_103bc974), 0x16eu, 0u, 0u, 0u, (*out_edx), out_edx));
    t16 = g_109a284c;
    ((struct o_1024da30_v400 **)t16)[(int32_t)t11] = (struct o_1024da30_v400 *)t15;
    *out_edx = (uintptr_t)g_109a2850;
    t17 = (uintptr_t)g_109a2850;
    t18 = ((uintptr_t *)sqMemRealloc(-64, 0x0u, t16, 0x16fu, t9, (uintptr_t)(&g_103bc974), 0x16fu, (uintptr_t)arg1, (uintptr_t)(&g_103bc974), 0x16eu, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, t17, t9, (uintptr_t)(&g_103bc974), 0x16fu, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    g_109a2850 = t18;
    t21 = sqMemPoolAlloc_wrapper(-76, arg2, (uintptr_t)(&g_103bc974), 0x170u, 0u, 0u, 0u, (*out_edx), out_edx);
    g_109a2850[(int32_t)t11] = t21;
    t22 = g_109a2854 + 1u;
    g_109a2854 = t22;
    return (t22 & 0xffffff00u) | ((uint8_t)(t22 | 0xffu));
    return 0u;
}

#undef sqMemRealloc
#undef sq_debug_printf
#undef sqMemPoolAlloc_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define R3MA_in_file_sqmdScript(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) R3MA_in_file_sqmdScript((void *)(uintptr_t)(a0), (struct o_102795c0_v118 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
