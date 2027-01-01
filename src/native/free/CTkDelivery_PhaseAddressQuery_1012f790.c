/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"
#include "SendReqPost_query_100f7f10.h"

void CTkDelivery_PhaseAddressQuery(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t t1;

    reg_eax = param_1 + 0x1c6u;
    t1 = SendReqPost_query(0u, param_1 + 0x1c6u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t1;
    if ((uint8_t)eax == 0u) goto L_1012f7c2;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1f2u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c0u), (uint32_t)(0x12cu));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(8u));
    *out_esi = in_esi;
    return;
L_1012f7c2: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x1au));
    *out_esi = in_esi;
    return;
}
