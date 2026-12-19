/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CastBarMenu_open_1012c1d0.h"

void battle_calc_open_casttime_menu(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
            if ((uint8_t)t1 != 0u)
            {
                eax = t1;
            }
            else
            {
                t2 = xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)arg1 * 0x64u + 0xcu));
                *out_eax = t2;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t3 = (CastBarMenu_open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057817cu))), 0u, t2 * 0x14u, 0u, 0u, esi, 0u, t2 * 0x14u), 0u);
                eax = t3;
            }
        }
    }
    return;
}
