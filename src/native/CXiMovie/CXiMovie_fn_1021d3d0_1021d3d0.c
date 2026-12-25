/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_fn_1021d3d0_1021d3d0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "CXiMovie_CXiMovie_ctor_1021d7f0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_InitAndMarkReady_1021d930.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

void CXiMovie_fn_1021d3d0(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t this;
    iVar2 = (fn_1031201e(in_esi, 271905488u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar2 != 0) {
        *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), iVar2, in_edi, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
        this = (uint32_t)Mem_AllocDefault(40u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        if (this == (uint32_t)0x0) {
          XI_GLOBAL(uint32_t, 0x10666e7cu) = (uint32_t)((uint32_t)0x0);
;
        }
        else {
          XI_GLOBAL(uint32_t, 0x10666e7cu) = (uint32_t)((uint32_t)CXiMovie_CXiMovie_ctor(0u, XI_CAST(struct CXiMovie *, 0u), this, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
;
          if ((XI_GLOBAL(uint32_t, 0x10666e7cu)) != (uint32_t)0x0) {
            cVar1 = (MenuPanels_InitAndMarkReady((XI_GLOBAL(uint32_t, 0x10666e7cu)), in_esi, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
            if (cVar1 == '\0') {
              *out_eax = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
              *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
            }
            *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
          }
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
