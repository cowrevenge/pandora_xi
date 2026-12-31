/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e820 */
#define XI_TYPED
#include "format_level_range_1020e820.h"
#include "format_level_range_shared_step_1020e790.h"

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
uintptr_t format_level_range(uintptr_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10149d40_v14 *eax;
    uintptr_t edx;
    struct o_10149d40_v14 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (format_level_range_shared_step(arg1, &pnx_callee_eax), ((struct o_10149d40_v14 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    g_106644f4 = 0u;
    g_106644f8 = 0u;
    g_106644fc = 0u;
    g_10664500 = 0u;
    if (t1 == 0)
    {
        goto L_1020e889;
    }
    eax = t1;
    edx = t2;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1020e871;
    }
    t3 = eax->f_4;
    ((uint32_t)fn_10312031(-16, 0x0u, (uintptr_t)(&g_106644f4), (uintptr_t)(&g_106644f4), (uintptr_t)(&g_10385b5c), 0u, edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106644f4), (uintptr_t)(&g_10385b5c), (uintptr_t)t3));
    return (uintptr_t)(&g_106644f4);
L_1020e871:;
    t4 = eax->f_3;
    ((uint32_t)fn_10312031(-16, 0x0u, (uintptr_t)(&g_106644f4), (uintptr_t)(&g_106644f4), (uintptr_t)(&g_10385b54), 0u, edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106644f4), (uintptr_t)(&g_10385b54), (uintptr_t)t4));
L_1020e889:;
    return (uintptr_t)(&g_106644f4);
    return (uintptr_t)(eax);
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_level_range(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) format_level_range((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
