/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_mission_1007d270.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "mission_log_open_1022dbd0.h"
#include "mission_log_open_by_name_1022dc70.h"

void cmd_mission(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10668378u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10668378u)) != 0) {
        if ((XI_GLOBAL(uint32_t, 0x1047d490u)) == 2) {
          *out_eax = (mission_log_open_by_name(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)), in_ebx, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
        else {
          *out_eax = (mission_log_open(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x8u)), 0u);
        }
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 271941876u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 271941876u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
