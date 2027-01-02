/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b09c0 */
#define XI_TYPED
#include "sqskIOLoadByFormat_102b09c0.h"
#include "sqmdIO_path_has_extension_1028a1f0.h"
#include "sqskIOLoadFile_102b0a80.h"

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
void sqskIOLoadByFormat(struct o_1026ea20_2 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (uintptr_t)((void *)(*out_ecx));
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1027b7c0_v357 *t10;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) sqmdIO_path_has_extension(param_1, (uintptr_t)(&g_103b9930), 0u, reg_ebx, &pnx_callee_ebx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_102b0a0b;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-16) sqmdIO_path_has_extension(param_1, (uintptr_t)(&g_103b992c), 0u, reg_ebx, &pnx_callee_ebx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_102b0a0b;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bf824);
        l_8.f_0 = 0x2du;
        t7 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-24, (uintptr_t)(&g_103b98e0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b98e0));
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_102b0a0b:;
    *out_eax = (uint32_t)eax;
    t10 = (XI_AT(-12) sqskIOLoadFile(((void *)ecx), (uintptr_t)param_1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = (uintptr_t)t10;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)((struct o_1027b7c0_v357 *)eax);
        return;
    }
}

#undef sq_debug_printf
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOLoadByFormat(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqskIOLoadByFormat((struct o_1026ea20_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
