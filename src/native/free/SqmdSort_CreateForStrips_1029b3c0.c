/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b3c0 */
#define XI_TYPED
#include "SqmdSort_CreateForStrips_1029b3c0.h"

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
/* not converted yet: sqmdSortNew */
#ifdef XI_JUDGE32
#include "sqmdSortNew_1029b120.h"
#ifdef XI_STACK
#define sqmdSortNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqmdSortNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqmdSortNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqmdSortNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqmdSortNew(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdSortNew(sp, ...) (sqmdSortNew)(__VA_ARGS__)
#endif
uintptr_t SqmdSort_CreateForStrips(void *self, uintptr_t arg4, uint32_t *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1029b3c0_v16 *t4;
    if ((*arg1) == 0xa0009u)
    {
        goto L_1029b3f2;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-12, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    sq_debug_printf(-20, (uintptr_t)(&g_103bc69c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc69c));
    return 0u;
L_1029b3f2:;
    t4 = (sqmdSortNew(-16, 0u, 0u, in_edi, in_esi, out_eax, out_ecx, out_edx), ((struct o_1029b3c0_v16 *)(*out_eax)));
    t4->f_1c = arg2;
    t4->f_28 = arg3;
    t4->f_24 = (uintptr_t)arg1;
    t4->f_2c = arg4;
    XI_CALL_AT(-8, (uintptr_t)c_1029b330, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&t4->p_30), (uintptr_t)(&t4->p_34), (uintptr_t)arg1, (uintptr_t)in_esi, (uintptr_t)in_edi);
    t4->f_38 = 1u;
    return (uintptr_t)t4;
    return 0u;
}

#undef sq_debug_printf
#undef sqmdSortNew

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_CreateForStrips(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) SqmdSort_CreateForStrips((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
