/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022db40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_fn_1022db40_1022db40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_miss00_OnKeyDown_inner_step_1022db00.h"
#include "mission_log_open_1022dbd0.h"

void KaMenuMagicSel_fn_1022db40(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10668378u)) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10668378u));
            *out_ecx = ecx;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = (menu_miss00_OnKeyDown_inner_step((uint32_t)(int16_t)arg2, &pnx_callee_eax), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            *out_edx = t3;
            (mission_log_open(XI_CAST(unsigned char *, t2), t1), 0u);
            t4 = machine_edx;
            *out_edx = t4;
            t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103580f4u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103580f4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t6 = machine_edx;
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return;
}
