/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101509d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_do_SetHelpString_a_101509d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "operator_delete_10311bf0.h"

void CTkTarget_do_SetHelpString_a(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    (TargetMenu_SetText(XI_CAST(unsigned char *, t3), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (xi_ld32(self + (116)) == 0u)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        eax = xi_ld32(self + (116));
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        t6 = in_ecx;
        t7 = machine_edx;
        xi_st32(self + (116), (uint32_t)(0u));
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(self + (112)) != 0u)
    {
        eax = xi_ld32(self + (112));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        xi_st32(self + (112), (uint32_t)(0u));
    }
    return;
}
