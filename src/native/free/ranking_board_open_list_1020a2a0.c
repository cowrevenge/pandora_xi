/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ranking_board_open_list_1020a2a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void ranking_board_open_list(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint8_t)((uint8_t)arg1));
    if ((uint32_t)(int8_t)arg1 - 1u > 6u) goto L_1020a310;
    switch ((uint32_t)(int8_t)arg1 - 1u)
    {
    case 0: case 1: case 2: goto L_1020a2ba;
    case 3: goto L_1020a2c3;
    case 4: goto L_1020a2cc;
    case 5: case 6: goto L_1020a2d5;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1020a2ba: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x103855e8u));
L_1020a2dc: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(5u));
    YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xfu, (uint32_t)(int8_t)arg1 - 1u);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x51u), (uint8_t)(1u));
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x10385618u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_1020a310: ;
    return;
L_1020a2c3: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x10385600u));
    goto L_1020a2dc;
L_1020a2cc: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x103855f4u));
    goto L_1020a2dc;
L_1020a2d5: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x1038560cu));
    goto L_1020a2dc;
    return;
}
