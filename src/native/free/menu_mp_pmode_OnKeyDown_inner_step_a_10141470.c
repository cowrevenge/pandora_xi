/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnKeyDown_inner_step_a_10141470.h"

void menu_mp_pmode_OnKeyDown_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((int32_t)xi_ld32(self + (24)) >= 0)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x103701c4u + (uint32_t)(int16_t)arg1 * 4u)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x103701c4u + (uint32_t)(int16_t)arg1 * 4u));
            if ((int32_t)eax <= 7)
            {
                if (xi_ld32(XI_PTR(unsigned char *, 0x103701f0u + eax * 0xcu)) != 0u)
                {
                    ecx = eax * 3u;
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x103701f0u + eax * 0xcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                }
                xi_st8(self + (60), (uint8_t)(1u));
            }
        }
    }
    return;
}
