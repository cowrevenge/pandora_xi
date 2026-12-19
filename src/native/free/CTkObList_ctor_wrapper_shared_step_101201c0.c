/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101201c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"
#include "CTkObList_RemoveAll_101265d0.h"

void CTkObList_ctor_wrapper_shared_step(uint32_t param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = (uint32_t)(param_1 + 0x24);
      iVar2 = 2;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-8), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0xffffffff));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (20), (uint32_t)(0xffffffff));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
      (CTkObList_RemoveAll(XI_CAST(uint32_t *, (*out_ecx)), in_eax, (*out_ecx), (*out_edx)), 0u);
    return;
      return;
/* COW_LIFTED END */
}
