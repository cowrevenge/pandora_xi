/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b3d0 */
#define XI_TYPED
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CastBarMenu_open_1012c1d0.h"

uintptr_t battle_calc_open_casttime_menu(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_10667a74 == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = g_10667a74;
        if (g_1057817c == 0)
        {
            eax = g_1057817c;
        }
        else
        {
            t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
            if (((uint8_t)t1) != 0u)
            {
                eax = t1;
            }
            else
            {
                t2 = *(uint8_t *)((unsigned char *)esi + 12 + ((uint16_t)arg1) * 100);
                *out_eax = t2;
                t3 = (XI_AT(-16) CastBarMenu_open((struct o_1012c1d0_0 *)g_1057817c, 0u, reg_ebx, reg_edi, reg_esi, 0u, t2 * 0x14u));
                eax = t3;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_calc_open_casttime_menu(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) battle_calc_open_casttime_menu((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
