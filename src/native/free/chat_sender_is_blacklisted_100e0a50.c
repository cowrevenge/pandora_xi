/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "Entry_FindByNormalizedName_100e08d0.h"
#include "chat_sender_is_blacklisted_noop_helper_100e0b10.h"
#include "gcCheckBlack_100e0aa0.h"

void chat_sender_is_blacklisted(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(2); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184)) != '\x01') {
        gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
        *out_eax = (uint32_t)(2); return;
      }
      iVar1 = Entry_FindByNormalizedName(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, (XI_GLOBAL(uint32_t, 0x104dfd98u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 == -1) {
        *out_eax = (uint32_t)(0); return;
      }
      (chat_sender_is_blacklisted_noop_helper(), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
