/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afe00 */
#define XI_TYPED
#include "sqParserReadNumber_102afe00.h"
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
/* not converted yet: fn_10313922 */
#ifdef XI_JUDGE32
#include "fn_10313922_10313922.h"
#ifdef XI_STACK
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10313922(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10313922(sp, ...) (fn_10313922)(__VA_ARGS__)
#endif
uint32_t sqParserReadNumber(void *self, uintptr_t arg1, float *arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d4;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct x_menu_conf1 *t2;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *(uint32_t *)&(*arg2) = 0u;
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10313922(-16, (uintptr_t)self, arg1, in_edi, in_esi, in_edi, edx, in_esi, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx));
    t2 = ((struct x_menu_conf1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *arg2 = (float)((float)d4);
    if (d4 != ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_102afe5c;
    }
    eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t5 = sqParserReadNumber_inner_step((uint8_t *)((struct x_menu_conf1 *)ecx), 0u);
    t6 = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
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
    *out_edx = (uint32_t)edx;
    t8 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = sq_debug_printf(-32, (uintptr_t)(&g_103bf648), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf648));
    return (uint32_t)t11 & 0xffffff00u;
L_102afe5c:;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
    return eax;
}

#undef sq_debug_printf
#undef fn_10313922

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserReadNumber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) sqParserReadNumber((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (float *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
