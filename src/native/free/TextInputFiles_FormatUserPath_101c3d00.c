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
uint32_t TextInputFiles_FormatUserPath(struct o_101c3d00_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_28 == 0u)
    {
        eax = g_103d3cb8;
        goto L_101c3da5;
    }
    eax = g_103d3cb8;
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_9_1;
        goto L_101c3da5;
    }
    ecx = g_104568fc;
    if (arg3 == 0)
    {
        goto L_101c3d33;
    }
    eax = arg3;
    edx = arg1;
L_101c3d5b:;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&self->p_1f4);
        l_c.f_0 = eax;
        l_8.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), arg2, (uintptr_t)(&g_1037cd24), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, (uintptr_t)(&g_1037cd24)));
    }
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 1u;
L_101c3d33:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
    {
        goto L_101c3d7e;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (eax == 0)
    {
        goto L_101c3d7e;
    }
    t1 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    *out_eax = t1;
    *out_ecx = g_103601bc;
    *out_edx = arg1;
    t2 = g_103601bc;
    t3 = NetCellFont_GetRecordDwordFwd(t1, (*out_eax), out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    goto L_101c3d5b;
L_101c3d7e:;
    *out_edx = arg2;
    {
        l_c.f_0 = (uintptr_t)(&self->p_1f4);
        l_8.f_0 = arg1;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), arg2, (uintptr_t)(&g_1037cba0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, (uintptr_t)(&g_1037cba0)));
    }
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return 1u;
L_101c3da5:;
    return 0xffffffffu;
}

#undef fn_10312031
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FormatUserPath(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TextInputFiles_FormatUserPath((struct o_101c3d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
