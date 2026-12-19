/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenMpStatusMenu_10141ba0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_10141b20.h"
#include "menu_mp_cstm_open_10143e60.h"
#include "menu_mp_stat_open_10144d10.h"

void CTkMenuWind_OpenMpStatusMenu(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = 0xeff8u;
L_10141ba6: ;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t1), esi, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (esi + 1u < 0xefffu)
    {
        eax = t2;
        edx = t4;
        esi = esi + 1u;
        goto L_10141ba6;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkMenuWind_OpenMpStatusMenu_inner_step(0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (menu_mp_stat_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x105782b0u))), 1u, in_ebx, (XI_GLOBAL(uint32_t, 0x105782b0u)), in_edi, esi, in_zf, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (menu_mp_cstm_open(eax, 0u, ecx, 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371504u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10371504u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
