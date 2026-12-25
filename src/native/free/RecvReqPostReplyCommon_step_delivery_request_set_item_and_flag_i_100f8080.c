/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i_100f8080.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    int iVar2;
    uVar1 = 0;
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (12)) == '\x01') {
        iVar2 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(param_1, (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (5)), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (6)), &pnx_callee_eax), 0u);
        if (iVar2 != 0) {
          uVar1 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(param_1, (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (5)), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (6)), iVar2, param_2 + 0x10, 0u);
          *out_eax = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(XI_CAST(uint32_t *, param_1), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (5)), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (13))), 0u);
        }
      }
      *out_eax = (delivery_request_set_item_and_flag(XI_CAST(uint32_t *, param_1), (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (4)), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (12))), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
