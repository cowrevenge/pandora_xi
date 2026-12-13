/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_Proc_thunk_10016580.h"
#include "NT_SYS_Proc_100daf30.h"

void NT_SYS_Proc_thunk(uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    NT_SYS_Proc(0u, XI_CAST(unsigned char *, 0u), (XI_GLOBAL(uint32_t, 0x103601bcu)), in_ebx, in_ecx, in_edx, in_esi, in_ebx, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
      return;
/* COW_LIFTED END */
}
