/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionHistory_OpenWindow_101d8880.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndAuctionHistory_OpenWindow(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 0xau, in_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x16u), (uint16_t)(5u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)(0x1037ed5cu));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x26u), (uint16_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2du), (uint8_t)(4u));
    { *out_edx = edx; t3 = CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1037eea0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
