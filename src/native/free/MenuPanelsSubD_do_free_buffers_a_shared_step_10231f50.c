/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"

uint32_t MenuPanelsSubD_do_free_buffers_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = edx;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x100u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = arg1;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    reg_eax = t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x24u;
    reg_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 9u;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    t4 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, 0x10668380u + t1 * 4u + t3 * 0x90u), t2);
    t5 = reg_ecx;
    t6 = reg_edx;
    v_eax = t4;
    v_ecx = t5;
    v_edx = t6;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(v_eax));
    MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), v_eax, xi_ld32(pnx_sp0 + (-20)), 0x100u, (pnx_sp0_src - 0x1cu));
    return (xi_ld32(XI_PTR(unsigned char *, 0x1047fca8u + arg1 * 4u)) & xi_ld32(pnx_sp0 + (-4))) != 0u;
}
