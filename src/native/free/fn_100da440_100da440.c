/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da440 */
#define XI_TYPED
#include "fn_100da440_100da440.h"

/* not converted yet: debug_report_error_wrapper */
#ifdef XI_JUDGE32
#include "debug_report_error_wrapper_10004020.h"
#define debug_report_error_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (debug_report_error_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void debug_report_error_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: free_snprintf_10313507 */
#ifdef XI_JUDGE32
#include "free_snprintf_10313507_10313507.h"
#ifdef XI_STACK
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_snprintf_10313507(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define free_snprintf_10313507(sp, ...) (free_snprintf_10313507)(__VA_ARGS__)
#endif
uint32_t fn_100da440(uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_43c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10010020_4 l_43c;
    struct o_100013c0_t3 l_438;
    struct o_100013c0_t3 l_434;
    struct o_100013c0_t3 l_430;
    struct o_100013c0_t3 l_42c;
    struct o_10010020_4 l_428;
    struct o_100013c0_t3 l_424;
    struct o_10010020_4 l_420;
    struct o_100013c0_t3 l_41c;
    struct o_10010020_4 l_418;
    struct o_10010020_4 l_414;
    struct o_10010020_4 l_410;
    struct o_10010020_4 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_10010020_4 l_404;
    struct x_YmMcb l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    l_40c.f_0 = in_esi;
    l_408.f_0 = (uint32_t)((uint16_t)arg1);
    l_410.f_0 = arg7;
    l_414.f_0 = arg2;
    l_418.f_0 = (uintptr_t)(&g_1036023c);
    l_41c.f_0 = 0x400u;
    l_420.f_0 = (uintptr_t)(&l_400);
    l_404.f_0 = arg2;
    t1 = ((uint32_t)free_snprintf_10313507(-1060, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_1036023c), arg2, arg7, 0u, 0u, (*out_edx), in_esi, 0u, 0u, &pnx_callee_ecx, 0x400u, (uintptr_t)(&g_1036023c), arg2));
    l_424.f_0 = arg8;
    l_428.f_0 = (uintptr_t)(&l_400);
    l_42c.f_0 = arg6;
    l_430.f_0 = arg5;
    l_434.f_0 = arg4;
    l_438.f_0 = arg3;
    l_43c.f_0 = (uintptr_t)(&l_408);
    *out_edx = arg3;
    (debug_report_error_wrapper((uintptr_t)(&l_408), arg3, arg4, arg5, arg6, (uintptr_t)(&l_400), arg8, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef debug_report_error_wrapper
#undef free_snprintf_10313507
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100da440(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) fn_100da440((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
