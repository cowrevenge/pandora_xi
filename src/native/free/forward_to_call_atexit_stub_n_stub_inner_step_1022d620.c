/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_call_atexit_stub_n_stub_inner_step_1022d620.h"
#include "forward_do_Clear_1022ee40.h"

void forward_to_call_atexit_stub_n_stub_inner_step(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = 0x10667a90u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    int iVar1;
    this = 0x10667a90u;
      iVar1 = 0xf;
      do {
        (forward_do_Clear(this, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        this = this + 0x94;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
