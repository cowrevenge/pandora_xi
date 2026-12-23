/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHairMenu_CIwHairMenu_OnUpdatePrimitive_10164260.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwHairMenu_CIwHairMenu_OnUpdatePrimitive(struct CIwHairMenu *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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

    t1 = (self->field_0x14);
    t2 = (self->field_0x8);
    xi_st16(XI_PTR(unsigned char *, t2) + (76), (uint16_t)((uint16_t)(t1 + 1u)));
    t3 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
    *out_eax = t3;
    *out_edx = t2;
    t4 = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, (self->field_0x8)), t3, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), t3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
