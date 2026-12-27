/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102895d0 */
#define XI_TYPED
#include "sqop_do_ReturnZero_102895d0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
uint32_t sqop_do_ReturnZero(void *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = arg_0x4;
    arg_0x4 = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (SqScriptRead_ReturnZero(out_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        ecx = t3;
    }
    else
    {
        eax = t2;
        edx = t4;
        l_4 = 1u;
        l_8 = 4u;
        l_c = (uintptr_t)(&a_4);
        *out_ecx = (uintptr_t)(&a_4);
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)(&a_4), 4u, 1u, (uintptr_t)(&a_4), 1u, out_eax, out_ecx, out_edx), 0u);
        t5 = (*out_ecx);
        ecx = t5;
    }
    l_4 = arg2;
    l_8 = 4u;
    l_c = 1u;
    l_10 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    t6 = ((XI_AT(-20) fn_103122d6((uintptr_t)(&a_4), 1u, 4u, arg2, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), 0u);
    return (((-(t6 != 4u)) & 0xffffff00u) | ((-(t6 != 4u)) & 1u)) + 0xffu;
    return eax;
}

#undef sqIOSwapBytes
#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) sqop_do_ReturnZero((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
