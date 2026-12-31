/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ranking_board_open_list_1020a2a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void ranking_board_open_list(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st8(self + (80), (uint8_t)((uint8_t)arg1));
    if ((uint32_t)(int8_t)arg1 - 1u > 6u) goto L_1020a310;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1020a314u + (uint32_t)(int8_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1020a2bau: goto L_1020a2ba;
    case 0x1020a2c3u: goto L_1020a2c3;
    case 0x1020a2ccu: goto L_1020a2cc;
    case 0x1020a2d5u: goto L_1020a2d5;
    default: XI_TRAP(0x1020a2b3u, "switch");
    }
    return;
L_1020a2ba: ;
    xi_st32(self + (48), (uint32_t)(0x103855e8u));
L_1020a2dc: ;
    xi_st16(self + (22), (uint16_t)(5u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)(self), 0xfu), 0u);
    t2 = (*out_edx);
    xi_st16(self + (38), (uint16_t)(0x10u));
    xi_st8(self + (44), (uint8_t)(0u));
    xi_st8(self + (45), (uint8_t)(4u));
    xi_st8(self + (81), (uint8_t)(1u));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385618u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x10385618u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_1020a310: ;
    return;
L_1020a2c3: ;
    xi_st32(self + (48), (uint32_t)(0x10385600u));
    goto L_1020a2dc;
L_1020a2cc: ;
    xi_st32(self + (48), (uint32_t)(0x103855f4u));
    goto L_1020a2dc;
L_1020a2d5: ;
    xi_st32(self + (48), (uint32_t)(0x1038560cu));
    goto L_1020a2dc;
}
