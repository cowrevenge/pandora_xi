/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_shared_step_e_10255d50.h"

void game_do_game_do_std_Xran_shared_step_e(uint32_t src, uint32_t end, uint32_t dst, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
if (src == end)
    {
        return;
    }
    const unsigned char *slot = pnx_sp0 + (-4);
    /* push esi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    do
    {
        if (dst != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
        }

        src = (uint32_t)(src + 4u);
        dst = (uint32_t)(dst + 4u);
    } while (src != end);

    /* pop esi */
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    pnx_esp = pnx_sp0_src - 0x4u;
}
