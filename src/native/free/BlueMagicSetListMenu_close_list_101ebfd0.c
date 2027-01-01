/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndList_SetItem_101f7020.h"

void BlueMagicSetListMenu_close_list(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    reg_esi = param_1;
    YkWndList_SetItem(XI_CAST(unsigned char *, param_1), 0u, 0u, 1u, in_edx, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t1 = (*out_edx);
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x45u), (uint8_t)(0x18u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x49u), (uint8_t)(1u));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    reg_esi = in_esi;
    return;
}
