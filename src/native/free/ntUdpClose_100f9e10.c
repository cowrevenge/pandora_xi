/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntUdpClose_100f9e10.h"
#include "FDtXiGmParamEnd_10113220.h"
#include "call_closesocket_100dc650.h"
#include "gcBazaarEnd_100e0100.h"
#include "gcChatEnd_100e33f0.h"
#include "gcGmEnd_100e84b0.h"
#include "gcShopEnd_100f8920.h"
#include "gcSwitchEnd_100f8cb0.h"
#include "gcTrackingEnd_100f9350.h"
#include "ntUdpClose_inner_step_100e0a00.h"
#include "ntUdpClose_return_true_helper_100e4110.h"
#include "ntUdpClose_return_true_helper_a_100e4330.h"
#include "ntUdpClose_return_true_helper_b_100e5ff0.h"
#include "ntUdpClose_return_true_helper_c_100e61c0.h"
#include "ntUdpClose_return_true_helper_d_100e8b70.h"
#include "ntUdpClose_return_true_helper_e_100eb0a0.h"
#include "ntUdpClose_return_true_helper_f_100f0090.h"
#include "ntUdpClose_return_true_helper_g_100f06b0.h"
#include "ntUdpClose_return_true_helper_h_100f09c0.h"
#include "ntUdpClose_step_free_100e43f0.h"

void ntUdpClose(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      if ((iVar1 != 0) && ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (4)) == '\x02')) {
        *out_eax = call_closesocket(0u, 0u, iVar1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_esi);
      }
      *out_eax = (FDtXiGmParamEnd(0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (gcSwitchEnd(&pnx_callee_eax), 0u);
      *out_eax = (gcBazaarEnd(&pnx_callee_eax), 0u);
      *out_eax = (gcTrackingEnd(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_f(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_b(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_c(&pnx_callee_eax), 0u);
      *out_eax = (gcGmEnd(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_d(&pnx_callee_eax), 0u);
      *out_eax = (gcShopEnd(&pnx_callee_eax), 0u);
      *out_eax = ntUdpClose_inner_step();
      *out_eax = (ntUdpClose_return_true_helper_e(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_g(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_h(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper(&pnx_callee_eax), 0u);
      *out_eax = (gcChatEnd(&pnx_callee_eax), 0u);
      *out_eax = (ntUdpClose_return_true_helper_a(&pnx_callee_eax), 0u);
      *out_eax = ntUdpClose_step_free(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0u, (*out_eax), 0u, (*out_edx), 0u, (*out_eax), (pnx_esp - 0x8u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(0));
      XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
