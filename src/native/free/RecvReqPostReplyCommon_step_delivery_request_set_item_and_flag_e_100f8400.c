/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e_100f8400.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint8_t uVar3;
    uVar3 = 0;
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (12)) == '\x01') {
        iVar1 = (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (15));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (14)) == -1) {
          if (iVar1 == -1) goto L_100f8458;
          xi_st32(XI_PTR(unsigned char *, param_1) + (182808), (uint32_t)(iVar1));
          uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (182224)) | 0x1000000;
        }
        else {
          if (iVar1 != -1) goto L_100f8458;
          xi_st32(XI_PTR(unsigned char *, param_1) + (182812), (uint32_t)((int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (14))));
          uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (182224)) | 0x2000000;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (182224), (uint32_t)(uVar2));
        uVar3 = 1;
      }
    L_100f8458:
      *out_eax = (delivery_request_set_item_and_flag(param_1, xi_ld8(XI_PTR(unsigned char *, param_2) + (4)), (int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (12)), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar3) & 0xffu)); return;
/* COW_LIFTED END */
}
