/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_wrapper_1020df20.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

void CTkMenuCtrlData_SetCursol_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 == 0u) goto L_1020df2f;
    if ((uint8_t)arg1 != 1u) goto L_1020df54;
L_1020df2f: ;
    t1 = xi_ld32(self + (8));
    xi_st8(self + (22), (uint8_t)((uint8_t)arg1));
    t2 = ((in_eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)arg1) + 1u;
    xi_st8(self + (20), (uint8_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t1), t2, 0u, in_df, t2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t2, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
L_1020df54: ;
    return;
}
