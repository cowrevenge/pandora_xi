/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_OnDestroyPrimitive_1019a900.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void FsChatFilterConfigMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_conf3win_fn_101addc0(0x646e6977u, 0x19bu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (48), (uint32_t)(t1));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = gcConfFlagGet(0u);
    t5 = machine_edx;
    xi_st32(self + (56), (uint32_t)((uint8_t)t4));
    xi_st8(self + (60), (uint8_t)(0u));
    *out_edx = t5;
    return;
}
