/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b3d0 */
#define XI_TYPED
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

/* not converted yet: CastBarMenu_open */
#ifdef XI_JUDGE32
#include "CastBarMenu_open_1012c1d0.h"
#ifdef XI_STACK
#define CastBarMenu_open(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CastBarMenu_open)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7)))
#else
#define CastBarMenu_open(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CastBarMenu_open)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CastBarMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define CastBarMenu_open(sp, ...) (CastBarMenu_open)(__VA_ARGS__)
#endif
uintptr_t battle_calc_open_casttime_menu(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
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
                t2 = ((struct o_1022b330_v11 *)esi)->a_0[(uint16_t)arg1].f_c;
                *out_eax = t2;
                t3 = CastBarMenu_open(-16, g_1057817c, 0u, t2 * 0x14u, 0u, esi, 0u, t2 * 0x14u);
                eax = t3;
            }
        }
    }
    return eax;
}

#undef CastBarMenu_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_calc_open_casttime_menu(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) battle_calc_open_casttime_menu((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
