/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101201c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"
#include "CTkObList_RemoveAll_101265d0.h"

void CTkObList_ctor_wrapper_shared_step(uint32_t param_1, uint32_t esi, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = 2u;
*out_edx = 0u;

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
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      (CTkObList_RemoveAll(XI_CAST(uint32_t *, (*out_ecx)), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
