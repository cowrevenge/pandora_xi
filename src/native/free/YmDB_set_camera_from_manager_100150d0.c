/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100150d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_set_camera_from_manager_100150d0.h"
#include "MathVector_Nop_100279a0.h"
#include "YmDB_SetCamera_PA4_f_10015120.h"

void YmDB_set_camera_from_manager(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (YmDB_SetCamera_PA4_f((XI_GLOBAL(uint32_t, 0x104568fcu)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), reg_esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    reg_eax = MathVector_Nop();
    return;
}
