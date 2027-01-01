/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018140 */
#define XI_TYPED
#include "XiErrDisposeDialog_10018140.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void XiErrDisposeDialog(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1020)))
#else
    struct o_10010020_4 l_40c;
    struct o_10010020_4 l_408;
    struct o_10010020_4 l_404;
    struct o_100013c0_t3 l_400;
    struct o_100013c0_t3 l_3fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1001816f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10018179;
        default:
            break;
    }
    l_404.f_0 = arg1;
    l_408.f_0 = 1u;
    l_40c.f_0 = 7u;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-1040, (uintptr_t)((struct o_10017e40_21 *)(*out_ecx)), 1u, (*out_edx), 7u, 1u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    l_408.f_0 = t1;
    l_40c.f_0 = (uintptr_t)(&l_400);
    *out_edx = t2;
    {
        l_404.f_0 = arg1;
        l_400.f_0 = l_400.f_0;
        l_3fc.f_0 = l_3fc.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((uint32_t)fn_10312031(-1040, 0x0u, (*out_ecx), (uintptr_t)(&l_400), t1, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), t1));
    }
    t4 = (*out_edx);
    if (g_10668ff8 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = g_10668ff8;
    E_1001816f:;
        l_404.f_0 = (uintptr_t)(&l_400);
        *out_edx = (uintptr_t)(&l_400);
        CIwOkMenu_SetErrorString((struct o_1023c160_0 *)((struct o_10017e40_21 *)ecx), (uintptr_t)(&l_400), (*out_edx), out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
E_10018179:;
    *out_edx = edx;
    return;
}

#undef StringPageDestroyAll
#undef fn_10312031
#undef l_3fc
#undef l_400
#undef l_404
#undef l_408
#undef l_40c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrDisposeDialog(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiErrDisposeDialog(((a0) == 0x1001816fu ? 1u : (a0) == 0x10018179u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
