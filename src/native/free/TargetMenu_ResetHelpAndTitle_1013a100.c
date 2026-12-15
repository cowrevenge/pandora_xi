/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"
#include "TargetMenu_SetText_10150ce0.h"

void TargetMenu_ResetHelpAndTitle(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(self + (24)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (24));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 3u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        *out_edx = t2;
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t3 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        t5 = (KaHelpMes_SetDispBuffer(0u, XI_CAST(unsigned char *, t4 + 0xa4u), in_af, in_cf, in_df, eax, in_ebp, in_ebx, t4 + 0xa4u, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t6 = machine_edx;
        *out_edx = t6;
        (KaHelpMes_SetDispBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t7 = machine_edx;
        xi_st8(self + (24), (uint8_t)(0u));
        edx = t7;
    }
    xi_st32(self + (12), (uint32_t)(0x5au));
    xi_st32(self + (16), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
