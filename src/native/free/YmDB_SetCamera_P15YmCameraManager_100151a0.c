/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100151a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.h"

void YmDB_SetCamera_P15YmCameraManager(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10021c10u)();
    t2 = machine_edx;
    esi = t1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10015120u)(xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)));
    xi_st32(self + (80), (uint32_t)(arg1));
    return;
}
