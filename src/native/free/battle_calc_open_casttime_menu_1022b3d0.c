/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CastBarMenu_open_1012c1d0.h"

uint32_t battle_calc_open_casttime_menu(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
            if ((uint8_t)t1 != 0u)
            {
                eax = t1;
            }
            else
            {
                t2 = xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)arg1 * 0x64u + 0xcu));
                *out_eax = t2;
                pnx_esp = pnx_sp0_src - 0x4u;
                t3 = CastBarMenu_open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057817cu))), 0u, t2 * 0x14u, 0u, esi, 0u, (pnx_esp - 0xcu), t2 * 0x14u);
                eax = t3;
            }
        }
    }
    return eax;
}
