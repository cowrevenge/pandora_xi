/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3e40 */
#define XI_TYPED
#include "fn_101c3e40_101c3e40.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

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
uint32_t fn_101c3e40(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_220 (*(uintptr_t *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(uintptr_t *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(uintptr_t *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(uintptr_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(uintptr_t *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(uintptr_t *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(uint32_t *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint32_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    uintptr_t l_220;
    uintptr_t l_21c;
    uintptr_t l_218;
    uintptr_t l_214;
    uintptr_t l_210;
    uintptr_t l_20c;
    uint32_t l_208;
    uint32_t l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    switch (pnx_entry)
    {
        case 1:
            goto E_101c3e5f;
        case 2:
            goto E_101c3e7e;
        default:
            break;
    }
E_101c3e40:;
    l_204 = arg4;
    l_208 = 0x1ffu;
    l_20c = (uintptr_t)(&l_200);
    l_210 = arg2;
    (sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), in_edx), 0u);
E_101c3e5f:;
    l_214 = arg1;
    l_218 = (uintptr_t)(&l_200);
    l_21c = (uintptr_t)(&g_10350ff8);
    l_220 = arg3;
    ((uint32_t)fn_10312031(-548, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg3, (uintptr_t)(&g_10350ff8), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, arg3, (uintptr_t)(&g_10350ff8)));
E_101c3e7e:;
    return 1u;
    return 0u;
}

#undef fn_10312031
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_101c3e40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) fn_101c3e40(((a0) == 0x101c3e5fu ? 1u : (a0) == 0x101c3e7eu ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
