/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9600 */
#define XI_TYPED
#include "sqVtxDuplicate_102a9600.h"
#include "SqVtx_Create_102a9540.h"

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
/* not converted yet: sqVtxDuplicate_step_sqVtxCheckFieldSize */
#ifdef XI_JUDGE32
#include "sqVtxDuplicate_step_sqVtxCheckFieldSize_102a9650.h"
#ifdef XI_STACK
#define sqVtxDuplicate_step_sqVtxCheckFieldSize(sp, a0, a1, a2, a3, a5, a6, a7, a8) (sqVtxDuplicate_step_sqVtxCheckFieldSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define sqVtxDuplicate_step_sqVtxCheckFieldSize(sp, a0, a1, a2, a3, a5, a6, a7, a8) (sqVtxDuplicate_step_sqVtxCheckFieldSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void sqVtxDuplicate_step_sqVtxCheckFieldSize(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqVtxDuplicate_step_sqVtxCheckFieldSize(sp, ...) (sqVtxDuplicate_step_sqVtxCheckFieldSize)(__VA_ARGS__)
#endif
struct o_102a9600_v16 *sqVtxDuplicate(void *self, struct o_10023290_1 *arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102a9600_v16 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 != 0)
    {
        goto L_102a962e;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103be750);
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-24, (uintptr_t)(&g_103be7a8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be7a8));
    }
    return 0;
L_102a962e:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = ((XI_AT(-12) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a9600_v16 *)pnx_callee_eax));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    sqVtxDuplicate_step_sqVtxCheckFieldSize(-20, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)t4, (uintptr_t)arg1, out_ecx, out_edx);
    return t4;
}

#undef sq_debug_printf
#undef sqVtxDuplicate_step_sqVtxCheckFieldSize
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxDuplicate(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqVtxDuplicate((void *)(uintptr_t)(a0), (struct o_10023290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
