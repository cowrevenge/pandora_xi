/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae3e0 */
#define XI_TYPED
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "FsShortcutManager_onKeyDown_101adf20.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void MainFlow_keyboard_shortcut_dispatch(uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10456a28;
    *out_esi = (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx));
    char cVar1;
    uintptr_t iVar2;
    if (((struct o_1022dad0_v1 *)g_10456a28)->f_0 == 0x60)
    {
        cVar1 = (FsTextInput_isInputOn(((struct o_101ae3e0_3 *)(*out_ecx)), out_eax), (*out_eax));
        if (cVar1 == '\0')
        {
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 3436u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 4u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 1324u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 1852u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 2116u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 2380u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 2644u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 4228u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 2908u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 796u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
            (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uint32_t)in_esi + 3964u, 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 1;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 6;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 0xc;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 2;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 4;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 0x1d;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 0u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 0x1e;
        }
        iVar2 = (XI_AT(-8) FsShortcutManager_onKeyDown(0u, 0, (uintptr_t)((struct o_101ae3e0_3 *)(*out_ecx)), 270196704u, in_esi, (struct o_101adf20_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        if (iVar2 != 0)
        {
            g_1037ade4.f_0_4 = 0x1f;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_keyboard_shortcut_dispatch(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MainFlow_keyboard_shortcut_dispatch((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
