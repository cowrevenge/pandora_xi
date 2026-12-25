/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_InitEntriesFromTables_1024d150.h"
#include "StAvatar_InitEntriesFromTables_inner_step_10272a00.h"
#include "StAvatar_SetEntryFlag2_10272770.h"
#include "StAvatar_SetEntryFlag_10272650.h"
#include "StAvatar_SetEntryTransform_102728a0.h"

void StAvatar_InitEntriesFromTables(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        *out_eax = (StAvatar_SetEntryTransform(iVar1, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + 4u * (uint32_t)(iVar1))), xi_ld32(XI_PTR(unsigned char *, 0x10389320u + 4u * (uint32_t)(iVar1))), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        *out_eax = (StAvatar_SetEntryFlag2(iVar1, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10389304u)) + iVar1 * 4)), 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (StAvatar_SetEntryFlag(iVar1, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10389308u)) + iVar1 * 4)), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
      *out_eax = (StAvatar_InitEntriesFromTables_inner_step(1u), 0u);
      return;
/* COW_LIFTED END */
}
