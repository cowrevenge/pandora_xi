/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ad50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkMenuCtrlData_UpdateMenuFrameSize_forUS(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    short sVar3;
    short sVar4;
    iVar2 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, param_1), in_eax, (*out_ecx), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
      if (iVar2 != 0) {
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (8));
        sVar3 = (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (38)) - (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (36));
        sVar4 = (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (34)) - (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (32));
        xi_st16(XI_PTR(unsigned char *, iVar2) + (36), (uint16_t)(sVar3));
        xi_st16(XI_PTR(unsigned char *, iVar2) + (34), (uint16_t)(sVar4));
        xi_st16(XI_PTR(unsigned char *, param_1) + (58), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, iVar2) + (26))));
        xi_st16(XI_PTR(unsigned char *, param_1) + (62), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (26)) + sVar4));
        xi_st16(XI_PTR(unsigned char *, param_1) + (60), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, iVar2) + (28))));
        xi_st16(XI_PTR(unsigned char *, param_1) + (64), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (28)) + sVar3));
      }
      return;
/* COW_LIFTED END */
}
