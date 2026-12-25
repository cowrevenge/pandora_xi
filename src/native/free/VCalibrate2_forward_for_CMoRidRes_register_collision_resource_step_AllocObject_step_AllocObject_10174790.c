/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10174790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject_10174790.h"
#include "Mem_AllocObject_10028640.h"

void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), 20u, 4u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (16), (uint32_t)(0));
      if ((XI_GLOBAL(uint32_t, 0x10621a10u)) == 0) {
        XI_GLOBAL(uint32_t, 0x10621a08u) = (uint32_t)(puVar1);
;
        XI_GLOBAL(uint32_t, 0x10621a0cu) = (uint32_t)(puVar1);
;
        XI_GLOBAL(uint32_t, 0x10621a10u) = (uint32_t)(1);
;
        return;
      }
      xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621a0cu)) + (0), (uint32_t)(puVar1));
      XI_GLOBAL(uint32_t, 0x10621a0cu) = (uint32_t)(puVar1);
;
      XI_GLOBAL(uint32_t, 0x10621a10u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10621a10u)) + 1);
;
      return;
/* COW_LIFTED END */
}
