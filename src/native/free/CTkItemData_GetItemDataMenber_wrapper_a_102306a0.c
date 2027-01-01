/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102306a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void CTkItemData_GetItemDataMenber_wrapper_a(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + xi_ld8(XI_PTR(unsigned char *, param_1 + 0x1bu)) * 2u + 0xcu));
    *out_eax = t1;
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebp, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(eax));
    *out_esi = in_esi;
    return;
}
