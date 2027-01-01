/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278c10 */
#define XI_TYPED
#include "sqmdModelShow_10278c10.h"
#include "sqmdModelValidate_10277a70.h"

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
/* not converted yet: SqsnScene_GetEntryAddr */
#ifdef XI_JUDGE32
#include "SqsnScene_GetEntryAddr_1028f450.h"
#define SqsnScene_GetEntryAddr(a0, a1, a2, a3) (SqsnScene_GetEntryAddr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqsnScene_GetEntryAddr(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqmdModelShow(void *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_10278c10_5 *ebp;
    uintptr_t ecx;
    struct o_10278c10_4 *edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_10278c10_4 *t1;
    struct o_10278c10_v41 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10278c10_4 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) sqmdModelValidate((uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t4;
        edi = t1;
        goto L_10278c4f;
    }
    eax = (uint32_t)t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103b3bc4);
    arg_0x4 = (uintptr_t)(&g_103b3ae4);
    *out_edx = t7;
    {
        *out_ecx = t6;
        *out_edx = t7;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_10278c4f:;
    if (((int32_t)edi->f_a4) > 0)
    {
        ebp = ((struct o_10278c10_5 *)arg_0x8);
        esi = 0u;
    L_10278c64:;
        t8 = ((uintptr_t *)edi->f_9c)[(int32_t)esi];
        *out_eax = edi->f_9c;
        *out_edx = edx;
        t9 = edi->f_9c;
        t10 = (SqsnScene_GetEntryAddr((uintptr_t)ebp, t8, &pnx_callee_eax, out_ecx), ((struct o_10278c10_v41 *)pnx_callee_eax));
        t11 = (*out_edx);
        t10->f_1d = (uint8_t)0xffu;
        t10->f_1c = (uint8_t)0xffu;
        if (((int32_t)(esi + 1u)) < ((int32_t)edi->f_a4))
        {
            edx = t11;
            esi = esi + 1u;
            goto L_10278c64;
        }
    }
    t12 = ((uint32_t)edi->f_a8 & 0xffffff00u) | ((uint8_t)((uint32_t)edi->f_a8 | 4u));
    edi->f_a8 = t12;
    return;
}

#undef sq_debug_printf
#undef SqsnScene_GetEntryAddr
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelShow(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) sqmdModelShow((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
