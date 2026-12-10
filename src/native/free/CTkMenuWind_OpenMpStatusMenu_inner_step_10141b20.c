/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_10141b20.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"

void CTkMenuWind_OpenMpStatusMenu_inner_step(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edi = 0x1057825cu;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        XI_GLOBAL(uint32_t, 0x1057825cu) = (uint16_t)(0u);
;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(&pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1057825eu) = (uint16_t)((uint16_t)t1);
;
        *out_edx = t3;
        t4 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
        t5 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10578260u) = (uint8_t)((uint8_t)t4);
;
        edi = 0x10578262u;
        eax = 0u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_ecx = ecx;
        *out_edx = t5;
        t6 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(eax);
        t7 = in_ecx;
        t8 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1057827au) = (uint8_t)((uint8_t)t6);
;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t9 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(1u);
        XI_GLOBAL(uint32_t, 0x1057827bu) = (uint8_t)((uint8_t)t9);
;
    }
    return;
}
