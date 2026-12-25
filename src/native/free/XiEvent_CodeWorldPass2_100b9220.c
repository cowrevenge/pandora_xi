/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWorldPass2_100b9220.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void XiEvent_CodeWorldPass2(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_eax = (*out_ecx);
*out_eax = in_ebx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    char cVar2;
    int iVar3;
    cVar2 = (XI_GLOBAL(uint32_t, 0x1048557au));
      cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + 1 + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598))));
      if (cVar1 == '\0') {
        iVar3 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 27u, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 27u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (iVar3 != 0) {
          xi_st16(XI_PTR(unsigned char *, iVar3) + (4), (uint16_t)(1));
          *out_eax = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar3), 0x1cu, 0u);
          XI_GLOBAL(uint32_t, 0x1048557au) = (uint32_t)(1);
;
          xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
      }
      else {
        if (cVar1 == '\x01') {
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          if (cVar2 == '\0') {
            xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
            return;
          }
          return;
        }
        if ((cVar1 == '\x02') && (iVar3 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 27u, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 27u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), iVar3 != 0)) {
          xi_st16(XI_PTR(unsigned char *, iVar3) + (4), (uint16_t)(3));
          *out_eax = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar3), 0x1cu, 0u);
          XI_GLOBAL(uint32_t, 0x1048557au) = (uint32_t)(1);
;
          xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
