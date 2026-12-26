/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntSysSetLastTeller_100d9ae0.h"
#include "FsAcquaintanceContainer_setRecvPerson_1018dba0.h"

void ntSysSetLastTeller(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1066268cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1066268cu)) != 0) {
        (FsAcquaintanceContainer_setRecvPerson(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, in_eax, in_ebp, in_ebx, (*out_ecx), in_edi, (*out_edx), in_esi, in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
