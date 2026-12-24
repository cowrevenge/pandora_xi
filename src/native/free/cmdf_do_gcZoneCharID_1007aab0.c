/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007aab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_do_gcZoneCharID_1007aab0.h"
#include "gcZoneCharID_100fc510.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmdf_do_gcZoneCharID(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10456a28u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60) {
        puVar1 = (uint32_t)gcZoneCharID(&pnx_callee_edx);
        if (puVar1 == (uint32_t)0x0) {
          *out_eax = (uint32_t)(-param_3); return;
        }
        (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)), xi_ld32(XI_PTR(unsigned char *, puVar1) + (4)), 0x15, 0, 0, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
