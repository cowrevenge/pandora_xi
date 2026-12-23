/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_wraps_GetEntryPtr_10223b80.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"

void KaMenuAbilitySel_wraps_GetEntryPtr(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_eax, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), in_eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 == 0) {
        return;
      }
      DmsgText_GetEntryPtr(0u, 0u, iVar1, 0, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
