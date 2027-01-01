/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_fn_101eb600_101eb600.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndFriendMenuMess_fn_101ead30_101ead30.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndFriendMenuMess_fn_101eb600(struct YkWndFriendMenuMess *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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
    uint32_t t8;

    if ((XI_GLOBAL(uint32_t, 0x10578480u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578480u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578480u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381fecu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        { reg_ecx = ecx; t3 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x10u), 0u, 2u, &reg_ecx, out_edx); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381fd8u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t6;
    t7 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    { pnx_callee_eax = t7; *out_edx = t8; pnx_callee_esi = (*out_esi); return (YkWndFriendMenuMess_fn_101ead30((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
}
