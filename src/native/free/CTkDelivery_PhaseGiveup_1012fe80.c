/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fe80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGiveup_1012fe80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseGiveup(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), 0x85u, (0x85u >> 8), (0x85u >> 16), &pnx_callee_eax, out_edx);
    }
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b6u), (uint16_t)(0x18u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x15u));
    *out_esi = in_esi;
    return;
}
