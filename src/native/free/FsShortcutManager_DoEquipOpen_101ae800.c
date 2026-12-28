/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae800 */
#define XI_TYPED
#include "FsShortcutManager_DoEquipOpen_101ae800.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
/* not converted yet: CTkEquip_OpenEquip */
#ifdef XI_JUDGE32
#include "CTkEquip_OpenEquip_10133130.h"
#ifdef XI_STACK
#define CTkEquip_OpenEquip(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(CTkEquip_OpenEquip)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CTkEquip_OpenEquip(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(CTkEquip_OpenEquip)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CTkEquip_OpenEquip(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkEquip_OpenEquip(sp, ...) (CTkEquip_OpenEquip)(__VA_ARGS__)
#endif
void FsShortcutManager_DoEquipOpen(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = player_can_use_item_gate();
    if (cVar1 == '\0')
    {
        (CTkEquip_OpenEquip(-4, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, &pnx_callee_ecx, out_edx), 0u);
    }
    *out_eax = 1;
    return;
}

#undef player_can_use_item_gate
#undef CTkEquip_OpenEquip

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoEquipOpen(a0, a1, a2, a3) (XI_SP(a0) FsShortcutManager_DoEquipOpen((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
