/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102354d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NameGen_make_mithra_name_102354d0.h"
#include "Make_Mithraish_10235730.h"
#include "Parse_Handle_Name_10235510.h"
#include "fn_10312090_10312090.h"

void NameGen_make_mithra_name(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t1 = Parse_Handle_Name(0u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), in_df, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = (Make_Mithraish((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_esi, (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x1cu;
    fn_10312090(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0xfu, t3, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, arg1) + (15), (uint8_t)(0u));
    return;
}
