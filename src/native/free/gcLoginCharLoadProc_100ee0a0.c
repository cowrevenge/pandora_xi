/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ee0a0 */
#define XI_TYPED
#include "gcLoginCharLoadProc_100ee0a0.h"
#include "pol_viewer_api_slot_2bc_1030ffcb.h"
#include "sqPlayOnlineLoadCharacterListCheck_1030ffd6.h"

/* not converted yet: gcLoginSetInfoMationString */
#ifdef XI_JUDGE32
#include "gcLoginSetInfoMationString_100f0000.h"
#define gcLoginSetInfoMationString(a0) ((uintptr_t)(uint32_t)(gcLoginSetInfoMationString)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcLoginSetInfoMationString(uintptr_t);
#endif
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
uintptr_t gcLoginCharLoadProc(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0ab;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0b0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0bb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0c2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0d5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0db;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0e3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee0ff;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee101;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee105;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee111;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee118;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee11a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee120;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee12b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee135;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee13f;
        default:
            break;
    }
    if (g_104df770 != 0)
    {
        ecx = g_104df770;
        goto L_100ee0b0;
    }
E_100ee0ab:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ee0b0:;
E_100ee0b0:;
    if ((uint32_t)(*((uintptr_t *)arg1)) > 4u)
    {
        goto L_100ee101;
    }
    eax = *((uintptr_t *)arg1);
E_100ee0bb:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ee0c2;
        case 1:
            goto L_100ee105;
        case 2:
            goto L_100ee12b;
        case 3:
            goto L_100ee135;
        case 4:
            goto L_100ee13f;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ee0c2:;
E_100ee0c2:;
    ((struct o_100ed760_v4 *)ecx)->f_136ac = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_100ed760_v4 *)ecx);
    *out_edx = in_edx;
    t4 = StringPageDestroyAll(-16, (uintptr_t)((struct o_100ed760_v4 *)(*out_ecx)), 9u, (*out_edx), 8u, 9u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_100ee0d5:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((uint32_t)gcLoginSetInfoMationString(eax));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100ee0db:;
    *out_eax = eax;
    t10 = pol_viewer_api_slot_2bc(((void *)(*out_ecx)), (*out_edx));
    eax = t10;
E_100ee0e3:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = eax;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) < 0)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
        ecx = g_104df770;
        goto L_100ee120;
    }
L_100ee0ff:;
E_100ee0ff:;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
L_100ee101:;
E_100ee101:;
    *out_esi = in_esi;
    return 0u;
L_100ee105:;
E_100ee105:;
    t2 = ((struct o_100ee0a0_v101 *)ecx)->f_136a8;
    *out_eax = eax;
    t3 = sqPlayOnlineLoadCharacterListCheck((void *)((struct o_100da750_v902 *)(*out_ecx)), (*out_edx));
    eax = t3;
E_100ee111:;
    if (eax == 0)
    {
        goto L_100ee101;
    }
    sf = ((int32_t)eax) < 0;
E_100ee118:;
    if (!sf)
    {
        goto L_100ee0ff;
    }
E_100ee11a:;
    ecx = g_104df770;
L_100ee120:;
E_100ee120:;
    ((struct o_100ed760_v4 *)ecx)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ee12b:;
E_100ee12b:;
    *((uintptr_t *)arg1) = 3u;
    *out_esi = in_esi;
    return 0u;
L_100ee135:;
E_100ee135:;
    *((uintptr_t *)arg1) = 4u;
    *out_esi = in_esi;
    return 0u;
L_100ee13f:;
E_100ee13f:;
    *out_esi = in_esi;
    return 1u;
}

#undef gcLoginSetInfoMationString
#undef StringPageDestroyAll
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCharLoadProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) gcLoginCharLoadProc(((a0) == 0x100ee0abu ? 1u : (a0) == 0x100ee0b0u ? 2u : (a0) == 0x100ee0bbu ? 3u : (a0) == 0x100ee0c2u ? 4u : (a0) == 0x100ee0d5u ? 5u : (a0) == 0x100ee0dbu ? 6u : (a0) == 0x100ee0e3u ? 7u : (a0) == 0x100ee0ffu ? 8u : (a0) == 0x100ee101u ? 9u : (a0) == 0x100ee105u ? 10u : (a0) == 0x100ee111u ? 11u : (a0) == 0x100ee118u ? 12u : (a0) == 0x100ee11au ? 13u : (a0) == 0x100ee120u ? 14u : (a0) == 0x100ee12bu ? 15u : (a0) == 0x100ee135u ? 16u : (a0) == 0x100ee13fu ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
