/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102895d0 */
#define XI_TYPED
#include "sqop_do_ReturnZero_102895d0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
uint32_t sqop_do_ReturnZero(void *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_10002760_0 a_4;
    a_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    {
        pnx_callee_eax = (*out_eax);
        t2 = (uint32_t)(SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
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
        l_4.f_0 = 1u;
        l_8.f_0 = 4u;
        l_c.f_0 = (uintptr_t)(&a_4);
        *out_ecx = (uintptr_t)(&a_4);
        sqIOSwapBytes(-16, (uintptr_t)((struct o_10002760_0 *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&a_4), 1u, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_ecx);
        ecx = t5;
    }
    l_4.f_0 = arg2;
    l_8.f_0 = 4u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = arg2;
        t6 = ((XI_AT(-20) fn_103122d6((uintptr_t)(&a_4), 1u, 4u, arg2, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return (((-(t6 != 4u)) & 0xffffff00u) | ((-(t6 != 4u)) & 1u)) + 0xffu;
}

#undef sqIOSwapBytes
#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) sqop_do_ReturnZero((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
