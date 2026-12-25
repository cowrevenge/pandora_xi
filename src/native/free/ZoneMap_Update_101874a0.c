/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101874a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_Update_101874a0.h"
#include "Env_RampWindStrength_10188a50.h"
#include "ZoneMap_SaveState_10187600.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "ZoneMap_Update_101874a0.h"

void ZoneMap_Update(uint32_t param_1, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
        *out_eax = (ZoneMap_Update((*out_ecx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (ZoneMap_SaveState((*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x1018add0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        *out_eax = (ZoneMap_SetRecord(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (32)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (32))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (44))));
      }
      uVar1 = Env_RampWindStrength(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), in_esi, in_fswx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar1 & 0xffffff00) & 0xffu)); return;
/* COW_LIFTED END */
}
