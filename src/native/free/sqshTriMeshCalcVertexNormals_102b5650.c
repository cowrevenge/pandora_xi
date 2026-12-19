/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriMeshCalcVertexNormals_102b5650.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshTriMeshCalcVertexNormals_inner_step_102aa0c0.h"

void sqshTriMeshCalcVertexNormals(uint32_t param_1, uint32_t in_edi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    uint32_t puVar4;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (52));
      if ((iVar1 == 0) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)) == 0)) {
        sq_debug_printf(272316316u, (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        sq_debug_printf(272362148u, (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      else {
        iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (76));
        iVar3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68));
        if (iVar2 != 0) {
          pnx_gcall(0x102a9f10u, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_edi));
          if (0 < iVar3) {
            puVar4 = (uint32_t)(iVar2 + 4);
            do {
              (sqshTriMeshCalcVertexNormals_inner_step(xi_ld32(XI_PTR(unsigned char *, puVar4) + (-4)), xi_ld32(XI_PTR(unsigned char *, puVar4) + (0)), xi_ld32(XI_PTR(unsigned char *, puVar4) + (4)), iVar1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
              puVar4 = puVar4 + 4u * (uint32_t)(3);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          (game_in_file_sqshTriStrip_shared_step(iVar1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
