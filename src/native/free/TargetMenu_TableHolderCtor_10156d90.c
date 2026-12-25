/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_TableHolderCtor_10156d90.h"
#include "DmsgText_Clear_10257b80.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void TargetMenu_TableHolderCtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    int iVar3;
    *out_eax = (DmsgText_Clear(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x810))), 0u);
      *out_eax = (TextInputFiles_EntriesCtorEmpty((uint32_t)((int)param_1 + 0x860), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2160), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10335220u));
      uVar1 = Scene_GetTableValue(62u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0xffffffff));
      puVar2 = (uint32_t)((int)param_1 + 0xc);
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (1036), (uint32_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x410);
      iVar3 = 0x10;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0xffffffff));
        puVar2 = puVar2 + 4u * (uint32_t)(0x10);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
