/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3cb0 */
#define XI_TYPED
#include "sqArrayAddBefore_102a3cb0.h"
#include "sqArrayAddAfter_shared_step_102a3b00.h"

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
/* not converted yet: sqArrayInsert */
#ifdef XI_JUDGE32
#include "sqArrayInsert_102a3b80.h"
#ifdef XI_STACK
#define sqArrayInsert(sp, a0, a1, a2, a4, a5, a6) (sqArrayInsert)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqArrayInsert(sp, a0, a1, a2, a4, a5, a6) (sqArrayInsert)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqArrayInsert(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqArrayInsert(sp, ...) (sqArrayInsert)(__VA_ARGS__)
#endif
uint32_t sqArrayAddBefore(void *self, struct o_102a3c50_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (sqArrayAddAfter_shared_step((struct o_102a3b00_0 *)arg1, arg2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0xffffffffu)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a3cf4;
    }
    eax = (uint32_t)t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bd72c);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103bd858), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd858));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return (uint32_t)esi;
L_102a3cf4:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (sqArrayInsert(-28, (uintptr_t)arg1, esi, arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint32_t)esi;
}

#undef sq_debug_printf
#undef sqArrayInsert
#undef l_14
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayAddBefore(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqArrayAddBefore((void *)(uintptr_t)(a0), (struct o_102a3c50_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
