/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101def70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_CloseBlack_101def70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndBlackMain_YkWndBlackMain_free_list_101deca0.h"
#include "YkWndList_SetItem_101f7020.h"

void YkWndBlackMain_CloseBlack(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f1acu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f198u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t4;
    t5 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    { *out_edx = t6; pnx_callee_esi = (*out_esi); YkWndBlackMain_YkWndBlackMain_free_list((uint32_t)(uintptr_t)(self), t5, (pnx_sp0_src - 0x0u), &reg_ecx, out_edx, &pnx_callee_esi); }
    return;
}
