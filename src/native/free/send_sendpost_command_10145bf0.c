/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_sendpost_command_10145bf0.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

void send_sendpost_command(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) == 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 272045672u, 0u);
      }
      else if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) == 1) {
        *out_eax = SendReq_Post_Delivery_Control(13u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        return;
      }
      return;
/* COW_LIFTED END */
}
