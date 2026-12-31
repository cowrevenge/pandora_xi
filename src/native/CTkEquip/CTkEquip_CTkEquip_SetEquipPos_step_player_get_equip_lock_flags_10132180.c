/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132180 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags_10132180.h"

/* not converted yet: menu_level_fn_100fd350 */
#ifdef XI_JUDGE32
#include "menu_level_fn_100fd350_100fd350.h"
#define menu_level_fn_100fd350() ((uintptr_t)(uint32_t)(menu_level_fn_100fd350)())
#else
extern uintptr_t menu_level_fn_100fd350(void);
#endif
void CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags(struct o_101306f0_t32 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint16_t uVar1;
    uintptr_t uVar2;
    if (((param_1 != 0) && (param_1->f_14d4 != 0)) && ((g_10485824.f_0_4 & 1) != 0))
    {
        uVar1 = *param_1->f_14d4;
        uVar2 = menu_level_fn_100fd350();
        if ((uVar1 & (uint32_t)uVar2) == 0)
        {
            *out_eax = (uint32_t)((((uint32_t)uVar1) & (1 << ((uint32_t)param_2 & 0x1f))) != 0);
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef menu_level_fn_100fd350

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags(a0, a1, a2, a3, a4) CTkEquip_CTkEquip_SetEquipPos_step_player_get_equip_lock_flags((struct o_101306f0_t32 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
