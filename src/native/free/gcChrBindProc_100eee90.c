/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eee90 */
#define XI_TYPED
#include "gcChrBindProc_100eee90.h"
#include "sqPlayOnlineStoreCharacterListCheck_10310002.h"
#include "sqPlayOnlineStoreCharacterList_1030fff7.h"
#include "sqPlayOnlineStoreHandleNameListCheck_10310018.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

uintptr_t gcChrBindProc(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeea0;
        case 2:
            eax = (*out_eax);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeea7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeecc;
        case 4:
            eax = (*out_eax);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeed7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeef0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeef2;
        case 7:
            eax = (*out_eax);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef03;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef24;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef2f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef47;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef49;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef5a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef5c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef60;
        default:
            break;
    }
    if ((uint32_t)(*((uintptr_t *)arg1)) > 4u)
    {
        goto L_100eef5c;
    }
    eax = *((uintptr_t *)arg1);
E_100eeea0:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100eeea7;
        case 1:
            goto L_100eeed7;
        case 2:
            goto L_100eef03;
        case 3:
            goto L_100eef2f;
        case 4:
            goto L_100eef60;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100eeea7:;
E_100eeea7:;
    *out_eax = eax;
    t8 = sqPlayOnlineStoreHandleNameList((void *)((struct o_100da750_v902 *)(*out_ecx)), reg_edx);
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = t8;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) >= 0)
    {
        goto L_100eef5a;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    ecx = g_104df770;
E_100eeecc:;
    ((struct o_100ed760_v4 *)ecx)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eeed7:;
E_100eeed7:;
    t6 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    *out_eax = t6;
    t7 = sqPlayOnlineStoreHandleNameListCheck((void *)((struct o_100da750_v902 *)(*out_ecx)), reg_edx);
    if (t7 == 0)
    {
        goto L_100eef5c;
    }
    eax = t7;
    sf = ((int32_t)t7) < 0;
E_100eeef0:;
    if (!sf)
    {
        goto L_100eef5a;
    }
E_100eeef2:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef03:;
E_100eef03:;
    *out_eax = eax;
    t5 = sqPlayOnlineStoreCharacterList((void *)((struct o_100da750_v902 *)(*out_ecx)), reg_edx);
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = t5;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) >= 0)
    {
        goto L_100eef5a;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    ecx = g_104df770;
E_100eef24:;
    ((struct o_100ed760_v4 *)ecx)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef2f:;
E_100eef2f:;
    t2 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    *out_eax = g_104df770;
    t3 = g_104df770;
    t4 = sqPlayOnlineStoreCharacterListCheck((void *)((struct o_100da750_v902 *)(*out_ecx)), reg_edx);
    if (t4 == 0)
    {
        goto L_100eef5c;
    }
    eax = t4;
    sf = ((int32_t)t4) < 0;
E_100eef47:;
    if (!sf)
    {
        goto L_100eef5a;
    }
E_100eef49:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef5a:;
E_100eef5a:;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
L_100eef5c:;
E_100eef5c:;
    *out_esi = in_esi;
    return 0u;
L_100eef60:;
E_100eef60:;
    *out_esi = in_esi;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcChrBindProc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcChrBindProc(((a0) == 0x100eeea0u ? 1u : (a0) == 0x100eeea7u ? 2u : (a0) == 0x100eeeccu ? 3u : (a0) == 0x100eeed7u ? 4u : (a0) == 0x100eeef0u ? 5u : (a0) == 0x100eeef2u ? 6u : (a0) == 0x100eef03u ? 7u : (a0) == 0x100eef24u ? 8u : (a0) == 0x100eef2fu ? 9u : (a0) == 0x100eef47u ? 10u : (a0) == 0x100eef49u ? 11u : (a0) == 0x100eef5au ? 12u : (a0) == 0x100eef5cu ? 13u : (a0) == 0x100eef60u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
