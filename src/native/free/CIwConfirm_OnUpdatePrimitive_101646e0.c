/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101646e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_OnUpdatePrimitive_101646e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwConfirm_OnUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(self + (8));
    t2 = xi_ld16(self + (20));
    xi_st16(XI_PTR(unsigned char *, t1) + (76), (uint16_t)((uint16_t)t2));
    t3 = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = t3;
    *out_edx = (in_edx & 0xffff0000u) | t2;
    t4 = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(self + (8))), t3, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), t3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
