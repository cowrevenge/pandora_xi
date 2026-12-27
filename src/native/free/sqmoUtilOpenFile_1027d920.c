/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d920 */
#define XI_TYPED
#include "sqmoUtilOpenFile_1027d920.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"

/* not converted yet: sqmoUtilCheckSqoHeader */
#ifdef XI_JUDGE32
#include "sqmoUtilCheckSqoHeader_1027d890.h"
#ifdef XI_STACK
#define sqmoUtilCheckSqoHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(sqmoUtilCheckSqoHeader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define sqmoUtilCheckSqoHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(sqmoUtilCheckSqoHeader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t sqmoUtilCheckSqoHeader(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmoUtilCheckSqoHeader(sp, ...) (sqmoUtilCheckSqoHeader)(__VA_ARGS__)
#endif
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
uintptr_t sqmoUtilOpenFile(void *self, uintptr_t *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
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
            l_8 = (uintptr_t)((uintptr_t *)eax);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            ((XI_AT(32) free_close_wrapper_1027d9a0(((uintptr_t *)eax), (uintptr_t)((uintptr_t *)eax), 0u, 0u, 0, out_eax, out_ecx, &pnx_callee_esi)), (uint32_t)(*out_eax));
            t1 = (uint32_t)(*out_ecx);
            t2 = (uint32_t)(*out_edx);
            ecx = t1;
            edx = t2;
        }
    }
    l_8 = in_esi;
    l_c = in_edi;
    l_10 = arg3;
    l_14 = arg2;
    g_1099d210 = arg1;
    *out_eax = arg3;
    *out_edx = (uint32_t)edx;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_10315ebf, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)arg3);
    t4 = (uint32_t)(*out_edx);
    *arg1 = t3;
    l_18 = (uintptr_t)(&l_4);
    l_1c = t3;
    *out_edx = t4;
    t5 = ((uint32_t)sqmoUtilCheckSqoHeader(-36, (uintptr_t)(&l_4), t3, (uintptr_t)(&l_4), 0u, 0u, 0u, eax, 0u, 0u, 0u, (uint32_t)edx, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi, t3, (uintptr_t)(&l_4)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        l_10 = 0x2bau;
        l_14 = (uintptr_t)(((struct o_103b4584 *)&g_103b4548.f_3c));
        l_18 = (uintptr_t)(&g_103b379c);
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        l_1c = arg2;
        l_20 = (uintptr_t)(&g_103b46a8);
        *out_ecx = t9;
        *out_edx = t10;
        t11 = sq_debug_printf(-28, (uintptr_t)(&g_103b46a8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b46a8));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_24 = (uintptr_t)arg1;
        ((XI_AT(-32) free_close_wrapper_1027d9a0(arg1, (uintptr_t)(&g_103b46a8), arg2, 0u, 0, out_eax, out_ecx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    }
    *out_esi = l_8;
    *out_edi = l_c;
    return *arg1;
    return eax;
}

#undef sqmoUtilCheckSqoHeader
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
#define sqmoUtilOpenFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmoUtilOpenFile((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
