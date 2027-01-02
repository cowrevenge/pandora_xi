/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afe00 */
#define XI_TYPED
#include "sqParserReadNumber_102afe00.h"
#include "fn_10313922_10313922.h"
#include "sqParserReadNumber_inner_step_102afe70.h"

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
uintptr_t sqParserReadNumber(void *self, struct o_1026ea20_2 *arg1, struct o_102afe00_2 *arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *(uint32_t *)&arg2->f_0_4 = 0u;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t1 = (uint32_t)(XI_AT(-16) fn_10313922(self, (struct x_menu_conf1 *)arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0_4 = (float)((float)d4);
    if (d4 != ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_102afe5c;
    }
    eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t5 = sqParserReadNumber_inner_step((struct o_102afe70_0 *)arg1, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        goto L_102afe5c;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bf65c);
        t8 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)arg1;
        t11 = sq_debug_printf(-32, (uintptr_t)(&g_103bf648), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf648));
    }
    return (uint32_t)t11 & 0xffffff00u;
L_102afe5c:;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserReadNumber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) sqParserReadNumber((void *)(uintptr_t)(a0), (struct o_1026ea20_2 *)(uintptr_t)(a1), (struct o_102afe00_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
