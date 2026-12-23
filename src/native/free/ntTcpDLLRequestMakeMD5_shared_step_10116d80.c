/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestMakeMD5_shared_step_10116d80.h"
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"
#include "NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0.h"

void ntTcpDLLRequestMakeMD5_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (308)) & 1) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
        xi_st32(XI_PTR(unsigned char *, param_4) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (4))));
        xi_st32(XI_PTR(unsigned char *, param_4) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (8))));
        xi_st32(XI_PTR(unsigned char *, param_4) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (12))));
        return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (2592)) == 0) {
        (NetCellFont_do_md5_init_second_copy_wrapper(param_2, param_3, param_4, 0u, (pnx_esp - 0x10u)), 0u);
        return;
      }
      (NetCellFont_do_md5_init_second_copy(param_2, param_3, param_4, 0x10, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
