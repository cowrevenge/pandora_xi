/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162010 */
#define XI_TYPED
#include "Viewport_SetClipped_10162010.h"

/* not converted yet: KO_MapLocation_fn_10009dc0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_10009dc0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009dc0)((a0), (struct KO_MapLocation *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define KO_MapLocation_fn_10009dc0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009dc0)((a0), (struct KO_MapLocation *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_10009dc0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_10009dc0(sp, ...) (KO_MapLocation_fn_10009dc0)(__VA_ARGS__)
#endif
/* not converted yet: CAcc_fn_10009e00 */
#ifdef XI_JUDGE32
#include "CAcc_fn_10009e00_10009e00.h"
#define CAcc_fn_10009e00(a0, a1) (CAcc_fn_10009e00)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CAcc_fn_10009e00(uintptr_t, uintptr_t *);
#endif
uintptr_t Viewport_SetClipped(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_1000b7c0_v312 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1016201d;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162045;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162047;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162055;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162057;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162060;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162062;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162071;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10162073;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10162085;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1016208f;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101620ac;
        default:
            break;
    }
E_10162010:;
    t1 = (CAcc_fn_10009e00(g_1045666c, &pnx_callee_eax), ((struct o_1000b7c0_v312 *)pnx_callee_eax));
    eax = (uintptr_t)t1;
E_1016201d:;
    esi = (uintptr_t)((struct o_1000b7c0_v312 *)eax);
    edi = (uintptr_t)(&g_10621904);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10009dc0_v6 *)esi)->a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_10621904);
    edi = (uintptr_t)(&g_1062191c);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int16_t)((uint32_t)arg1 >> 0x10u)) >= 0)
    {
        ecx = (uint32_t)((int16_t)((uint32_t)arg1 >> 0x10u));
    }
    else
    {
    E_10162045:;
        ecx = 0u;
    }
E_10162047:;
    if (((int16_t)((uint32_t)arg2 >> 0x10u)) <= ((int32_t)g_10621910))
    {
        esi = (uint32_t)((int16_t)((uint32_t)arg2 >> 0x10u));
    }
    else
    {
        eax = g_10621910;
    E_10162055:;
        esi = eax;
    }
E_10162057:;
    if (((int16_t)arg1) >= 0)
    {
        edx = (uint32_t)((int16_t)arg1);
    }
    else
    {
    E_10162060:;
        edx = 0u;
    }
E_10162062:;
    if (((int16_t)arg2) <= ((int32_t)g_1062190c))
    {
        eax = (uint32_t)((int16_t)arg2);
    }
    else
    {
        edi = g_1062190c;
    E_10162071:;
        eax = edi;
    }
E_10162073:;
    g_10621928 = (uint32_t)((uint32_t)esi - (uint32_t)ecx);
    g_10621920 = ecx;
    if (esi == ecx)
    {
    E_10162085:;
        g_10621928 = 1u;
    }
E_1016208f:;
    t2 = g_1045666c;
    g_1062191c = edx;
    g_10621924 = (uint32_t)((uint32_t)eax - (uint32_t)edx);
    KO_MapLocation_fn_10009dc0(-8, 0x0u, t2, (uintptr_t)(&g_1062191c), in_df, edi, esi, edi, esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
E_101620ac:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef KO_MapLocation_fn_10009dc0
#undef CAcc_fn_10009e00
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Viewport_SetClipped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) Viewport_SetClipped(((a0) == 0x1016201du ? 1u : (a0) == 0x10162045u ? 2u : (a0) == 0x10162047u ? 3u : (a0) == 0x10162055u ? 4u : (a0) == 0x10162057u ? 5u : (a0) == 0x10162060u ? 6u : (a0) == 0x10162062u ? 7u : (a0) == 0x10162071u ? 8u : (a0) == 0x10162073u ? 9u : (a0) == 0x10162085u ? 10u : (a0) == 0x1016208fu ? 11u : (a0) == 0x101620acu ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
