/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0FA_myroom_layout_100f0c80.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x0FA_myroom_layout(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xfa, 0, 0, (*out_ecx), 0u, (*out_edx), (*out_edx), 0xfa, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, iVar1) + (7), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (6), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, iVar1) + (4), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (9), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (10), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (11), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (12), (uint8_t)(0));
      *out_eax = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar1), 0x10u, 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
