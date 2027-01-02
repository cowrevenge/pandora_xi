/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294420 */
#define XI_TYPED
#include "sqmoFrameChannel_in_file_sqmoFrameChannel_10294420.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"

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
uintptr_t sqmoFrameChannel_in_file_sqmoFrameChannel(void *self, struct o_10294420_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    float *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg3) >= 0)
    {
        goto L_10294452;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bb558);
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103bb604), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb604));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t4;
L_10294452:;
    if (((int32_t)arg2) >= 0)
    {
        goto L_10294483;
    }
    *out_eax = in_eax;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bb558);
        t6 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t9 = sq_debug_printf(-24, (uintptr_t)(&g_103bb5f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5f4));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t9;
L_10294483:;
    if (((int32_t)arg2) >= ((int32_t)arg1->f_24))
    {
        goto L_102944c9;
    }
    if (((int32_t)arg3) >= ((int32_t)arg1->f_1c))
    {
        goto L_102944a0;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = ((XI_AT(-16) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)arg1, arg2, &pnx_callee_eax, out_ecx, out_edx)), ((float *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, (double)t11[(int32_t)arg3]);
    return (uintptr_t)t11;
L_102944a0:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bb558);
        t13 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t16 = sq_debug_printf(-24, (uintptr_t)(&g_103bb444), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb444));
    }
    t17 = (*out_edx);
    *out_edx = t17;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t16;
L_102944c9:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bb558);
        t18 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t21 = sq_debug_printf(-24, (uintptr_t)(&g_103bb430), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb430));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t21;
}

#undef sq_debug_printf
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoFrameChannel_in_file_sqmoFrameChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoFrameChannel_in_file_sqmoFrameChannel((void *)(uintptr_t)(a0), (struct o_10294420_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
