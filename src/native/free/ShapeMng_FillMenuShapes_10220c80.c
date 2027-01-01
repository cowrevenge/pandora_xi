/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShapeMng_FillMenuShapes_10220c80.h"
#include "ShapeMng_FindShape_10120450.h"
#include "ShapeMng_FindShapes_1021e4d0.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

void ShapeMng_FillMenuShapes(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = 0x10666e88u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t psVar2;
    uint32_t puVar3;
    puVar3 = 0x10666e88u;
      psVar2 = 0x10385f6cu;
      do {
        uVar1 = YkMyroom_SetJobChange((int)xi_ld16(XI_PTR(unsigned char *, psVar2) + (0)));
        uVar1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), uVar1, in_eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(uVar1));
        psVar2 = psVar2 + 2u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      } while ((int)psVar2 < 0x10385f70);
      ShapeMng_FindShapes(272129904u, 275148432u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
      return;
/* COW_LIFTED END */
}
