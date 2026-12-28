/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3d00 */
#define XI_TYPED
#include "TextInputFiles_FormatUserPath_101c3d00.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"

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
uint32_t TextInputFiles_FormatUserPath(void *self, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = (uint32_t)(*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((struct o_10002bc0_v1 *)g_103d3cb8)->f_28 == 0u)
    {
        eax = g_103d3cb8;
        goto L_101c3da5;
    }
    eax = g_103d3cb8;
    if (((struct o_10014cf0_v5 *)g_104568fc)->f_9 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10014cf0_v5 *)g_104568fc)->f_9;
        goto L_101c3da5;
    }
    ecx = g_104568fc;
    if (arg3 == 0u)
    {
        goto L_101c3d33;
    }
    eax = arg3;
    edx = arg1;
L_101c3d5b:;
    *out_edx = edx;
    ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), arg2, (uintptr_t)(&g_1037cd24), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, (uintptr_t)(&g_1037cd24)));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 1u;
L_101c3d33:;
    if (((struct o_1022dad0_v1 *)g_10456a28)->f_0 == 0x40u)
    {
        goto L_101c3d7e;
    }
    eax = ((struct o_1022dad0_v1 *)g_10456a28)->f_0;
    if (eax == 0)
    {
        goto L_101c3d7e;
    }
    t1 = ((struct o_100d9a40_v9 *)g_103601bc)->f_80;
    *out_eax = t1;
    *out_ecx = g_103601bc;
    *out_edx = arg1;
    t2 = g_103601bc;
    t3 = (NetCellFont_GetRecordDwordFwd(t1, eax, out_ecx, out_edx), 0u);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    goto L_101c3d5b;
L_101c3d7e:;
    *out_edx = arg2;
    ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), arg2, (uintptr_t)(&g_1037cba0), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, (uintptr_t)(&g_1037cba0)));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return 1u;
L_101c3da5:;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FormatUserPath(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TextInputFiles_FormatUserPath((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
