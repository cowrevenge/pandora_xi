/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_ctor_1001e600.h"
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "MathVector_ReturnThis_10027990.h"
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"

void YmCameraManager_YmCameraManager_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103299f0u));
      *out_eax = (MathVector_ReturnThis((*out_ecx), out_eax), (*out_eax));
      xi_st8(XI_PTR(unsigned char *, param_1) + (240), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a37cu));
      *out_eax = (CYyCamMng2_SetDefaultDistances(param_1, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
      XI_GLOBAL(uint32_t, 0x10456d70u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d74u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d78u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d7cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d80u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d84u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d88u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d8cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d9cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456da0u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456da4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d90u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d94u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456d98u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456da8u) = (uint32_t)(0);
;
      *out_eax = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, (*out_eax)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
