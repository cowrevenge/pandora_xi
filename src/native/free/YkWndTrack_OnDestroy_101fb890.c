/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_OnDestroy_101fb890.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"

void YkWndTrack_OnDestroy(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st8(self + (68), (uint8_t)(0x20u));
    xi_st8(self + (69), (uint8_t)(0x18u));
    xi_st16(self + (112), (uint16_t)(0xffffu));
    xi_st8(self + (100), (uint8_t)(1u));
    t3 = (uint32_t)(uintptr_t)((YkWndTrack_YkWndTrack_free_lists((struct YkWndTrack *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663884u))) + (8));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t7;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t7;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80u), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
