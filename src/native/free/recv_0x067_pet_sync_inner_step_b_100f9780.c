/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x067_pet_sync_inner_step_b_100f9780.h"

void recv_0x067_pet_sync_inner_step_b(uint32_t *sp0, uint32_t param1, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t target = param1;

    if (target == 0u)
    {
        target = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (target == 0u)
        {
            return;
        }
    }

    xi_st8(XI_PTR(unsigned char *, target) + (246842), (uint8_t)((uint8_t)arg_0x8));
}
