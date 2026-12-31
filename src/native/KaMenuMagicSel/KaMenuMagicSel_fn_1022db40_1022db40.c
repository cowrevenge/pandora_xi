/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022db40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_fn_1022db40_1022db40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_miss00_OnKeyDown_inner_step_1022db00.h"
#include "mission_log_open_1022dbd0.h"

uint32_t KaMenuMagicSel_fn_1022db40(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (menu_miss00_OnKeyDown_inner_step((uint32_t)(int16_t)arg2, &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            (mission_log_open(XI_CAST(unsigned char *, t2), t1, (pnx_esp - 0x8u)), 0u);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103580f4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103580f4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}
