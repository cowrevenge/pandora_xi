/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CastBarMenu_open_1012c1d0.h"

uint32_t battle_calc_open_casttime_menu(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x10667a74u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10667a74u));
        if ((XI_GLOBAL(uint32_t, 0x1057817cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
        }
        else
        {
            t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
            if ((uint8_t)t1 != 0u)
            {
                eax = t1;
            }
            else
            {
                t2 = xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)arg1 * 0x64u + 0xcu));
                *out_eax = t2;
                t3 = CastBarMenu_open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057817cu))), 0u, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x10u), t2 * 0x14u);
                eax = t3;
            }
        }
    }
    return eax;
}
