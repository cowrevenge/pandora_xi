/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077d80 */
#define XI_TYPED
#include "SeekBattleActor_10077d80.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uintptr_t SeekBattleActor(uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 ((uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18[1];
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (g_10485f7a.f_0_2 == 0u)
    {
        edx = in_edx;
        goto L_10077e0a;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] == 0)
    {
        edx = in_edx;
        goto L_10077e0a;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    eax = (uint32_t)((int16_t)((uint32_t)eax));
    l_28.f_0 = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(0u, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0u;
        goto L_10077dbf;
    }
    eax = t1;
    edx = t2;
    esi = 0u;
L_10077dae:;
    t3 = ((struct o_10028cd0_v255 *)eax)->f_14;
    l_18[(int32_t)esi] = t3;
    *out_eax = (uintptr_t)((struct o_10028cd0_v255 *)eax);
    *out_edx = edx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18[0] = l_18[0];
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        t4 = (XI_AT(-40) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    }
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        esi = esi + 1u;
        goto L_10077dae;
    }
    edx = t5;
    esi = esi + 1u;
L_10077dbf:;
    ebx = 0u;
L_10077dc1:;
    if (g_10480af0.a_0[(int32_t)ebx] == 0)
    {
        goto L_10077e01;
    }
    eax = g_10480af0.a_0[(int32_t)ebx];
    if (((struct o_10077950_v12 *)eax)->f_a0 == 0)
    {
        goto L_10077e01;
    }
    if (((int32_t)esi) <= 0)
    {
        edx = 0u;
        goto L_10077e01;
    }
    edx = 0u;
    edi = ((struct o_10077950_v12 *)eax)->f_188;
L_10077de2:;
    if (edi != l_18[(int32_t)((uint32_t)edx)])
    {
        goto L_10077dfc;
    }
    if (eax == 0)
    {
        goto L_10077dfc;
    }
    if (((struct o_10077950_v12 *)eax)->f_170 == 2u)
    {
        goto L_10077dfc;
    }
    ecx = ((struct o_10077950_v12 *)eax)->f_170;
    if (ecx != 3u)
    {
        goto L_10077e13;
    }
L_10077dfc:;
    if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)esi))
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_10077de2;
    }
    edx = ((uint32_t)edx) + 1u;
L_10077e01:;
    if (((int32_t)(ebx + 1u)) < 2304)
    {
        ebx = ebx + 1u;
        goto L_10077dc1;
    }
L_10077e0a:;
    *out_edx = edx;
    return 0u;
L_10077e13:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = (uint32_t)edx;
    return g_10480af0.a_0[(int32_t)ebx];
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SeekBattleActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) SeekBattleActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
