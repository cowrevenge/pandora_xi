/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_load_string_tables_group_10153b70.h"
#include "TargetMenu_LoadStringTable_10153ef0.h"

void TargetMenu_load_string_tables_group(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t local_1;
    cVar1 = TargetMenu_LoadStringTable(0x10669444u, 0xd8c9, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      if ((((cVar1 != '\0') && (cVar1 = TargetMenu_LoadStringTable(275158100u, 55498u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), cVar1 != '\0')) &&
          (cVar1 = TargetMenu_LoadStringTable(274171368u, 55465u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), cVar1 != '\0')) &&
         (cVar1 = TargetMenu_LoadStringTable(274171384u, 55466u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), cVar1 != '\0')) {
        *out_eax = TargetMenu_LoadStringTable(274171352u, 55471u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      }
      cVar1 = TargetMenu_LoadStringTable(274171512u, 55472u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      if ((cVar1 == '\0') || (cVar1 = TargetMenu_LoadStringTable(274171336u, 55468u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), cVar1 == '\0')) {
        local_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(local_1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
