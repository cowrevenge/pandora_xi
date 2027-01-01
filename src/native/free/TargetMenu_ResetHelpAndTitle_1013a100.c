/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"
#include "TargetMenu_SetText_10150ce0.h"

void TargetMenu_ResetHelpAndTitle(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 3u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x10u), 0u, 3u, &reg_ecx, out_edx); }
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        { pnx_callee_eax = (*out_eax); t5 = (KaHelpMes_SetDispBuffer(0u, XI_CAST(unsigned char *, t4 + 0xa4u), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        *out_edx = t6;
        { pnx_callee_eax = (*out_eax); (KaHelpMes_SetDispBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t7 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(0u));
        edx = t7;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0x5au));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
