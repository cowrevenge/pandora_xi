/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029cfe0 */
#define XI_TYPED
#include "R3MA_in_file_sqmdScript_a_1029cfe0.h"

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
/* not converted yet: sqScript_TokenEquals */
#ifdef XI_JUDGE32
#include "sqScript_TokenEquals_1028a170.h"
#ifdef XI_STACK
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqScript_TokenEquals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqScript_TokenEquals(sp, ...) (sqScript_TokenEquals)(__VA_ARGS__)
#endif
uintptr_t R3MA_in_file_sqmdScript_a(void *self, struct o_1024da30_v400 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1024da30_v400 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (arg1 != 0)
    {
        goto L_1029d010;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103bc9a4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9a4));
L_1029d00b:;
    return 0u;
L_1029d010:;
    if (((int32_t)g_109a2854) <= 0)
    {
        goto L_1029d00b;
    }
    edx = in_edx;
    esi = 0u;
L_1029d01b:;
    t4 = ((struct o_1024da30_v400 **)g_109a284c)[(int32_t)esi];
    *out_eax = g_109a284c;
    t5 = g_109a284c;
    t6 = ((uint32_t)sqScript_TokenEquals(-20, (uintptr_t)t4, (uintptr_t)t4, (*out_eax), 0u, edx, (uintptr_t)arg1, out_ecx, out_edx));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        goto L_1029d040;
    }
    edx = t7;
    if (((int32_t)(esi + 1u)) < ((int32_t)g_109a2854))
    {
        esi = esi + 1u;
        goto L_1029d01b;
    }
    return 0u;
L_1029d040:;
    return g_109a2850[(int32_t)esi];
    return 0u;
}

#undef sq_debug_printf
#undef sqScript_TokenEquals

/* the judge's shim includes this file and calls it with 32-bit words */
#define R3MA_in_file_sqmdScript_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) R3MA_in_file_sqmdScript_a((void *)(uintptr_t)(a0), (struct o_1024da30_v400 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
