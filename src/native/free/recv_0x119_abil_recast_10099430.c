/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x119_abil_recast_10099430.h"
#include "recv_0x119_abil_recast_inner_step_10226510.h"
#include "recv_0x119_abil_recast_inner_step_a_10222c00.h"

void recv_0x119_abil_recast(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    puVar1 = 0x10485724u;
      puVar2 = (uint32_t)(param_3 + 4);
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (4))));
        puVar1 = puVar1 + 4u * (uint32_t)(2);
        puVar2 = puVar2 + 4u * (uint32_t)(2);
      } while ((int)puVar1 < 0x1048581c);
      (recv_0x119_abil_recast_inner_step_a(273176356u, 0x10485724u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      XI_GLOBAL(uint32_t, 0x1048581cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (252)));
;
      XI_GLOBAL(uint32_t, 0x10485820u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (256)));
;
      (recv_0x119_abil_recast_inner_step(273176604u, 0x10485724u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      XI_GLOBAL(uint32_t, 0x10485824u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10485824u)) | 1);
;
      return;
/* COW_LIFTED END */
}
