/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d920 */
#define XI_TYPED
#include "sqmoUtilOpenFile_1027d920.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "free_open_10315ebf_10315ebf.h"
#include "sqmoUtilCheckSqoHeader_1027d890.h"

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
uintptr_t sqmoUtilOpenFile(void *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1028a110_v5 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    if (g_1099d210 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_1099d210;
        if (((int32_t)(*((uintptr_t *)eax))) <= (-1))
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            l_8.f_0 = (uintptr_t)((uintptr_t *)eax);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            ((XI_AT(-12) free_close_wrapper_1027d9a0(((uintptr_t *)eax), (*out_eax), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), (struct o_100013c0_t3 *)((struct o_10001520_v178 *)(*out_esi)), &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    }
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = arg3;
    l_14.f_0 = arg2;
    g_1099d210 = arg1;
    *out_eax = arg3;
    *out_edx = edx;
    t3 = ((XI_AT(-24) free_open_10315ebf(arg2, arg3, 0u, reg_ebx, (*out_edi), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *arg1 = t3;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = t3;
    *out_edx = t4;
    {
        l_14.f_0 = arg2;
        l_10.f_0 = arg3;
        l_c.f_0 = in_edi;
        t5 = (XI_AT(-32) sqmoUtilCheckSqoHeader((void *)(&l_4), t3, (uintptr_t)(&l_4), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_edx), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        l_10.f_0 = 0x2bau;
        l_14.f_0 = (uintptr_t)(&g_103b4584);
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = (uintptr_t)(&g_103b4584);
            t8 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        l_1c.f_0 = arg2;
        l_20.f_0 = (uintptr_t)(&g_103b46a8);
        *out_ecx = t9;
        *out_edx = t10;
        {
            l_1c.f_0 = arg2;
            t11 = sq_debug_printf(-36, (uintptr_t)(&g_103b46a8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b46a8));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_24.f_0 = (uintptr_t)arg1;
        {
            l_20.f_0 = (uintptr_t)(&g_103b46a8);
            l_1c.f_0 = arg2;
            ((XI_AT(-40) free_close_wrapper_1027d9a0(arg1, (*out_eax), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), (uintptr_t)((struct o_10001520_v178 *)(*out_esi)), (struct o_100013c0_t3 *)((struct o_10001520_v178 *)(*out_esi)), &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return *arg1;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoUtilOpenFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmoUtilOpenFile((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
