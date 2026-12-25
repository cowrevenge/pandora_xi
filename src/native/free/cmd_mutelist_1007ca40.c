/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_mutelist_1007ca40.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void cmd_mutelist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10664494u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, in_edi, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      iVar1 = (int)(XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5c;
      *out_eax = (FFWCaClrQueryZone(XI_CAST(uint32_t *, iVar1), &pnx_callee_eax), 0u);
      *out_eax = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, iVar1), 0x20000000, &pnx_callee_eax), 0u);
      *out_eax = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 1, iVar1, 1, 0, 0, 0, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
