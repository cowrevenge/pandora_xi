/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, param_1), in_esi, (uint32_t)((*out_eax)), param_1, (pnx_sp0_src - 0x10u), out_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_2) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (3408))));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (3408)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (3408))) + (8), (uint32_t)(param_2));
      }
      xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(0x10075000u));
      xi_st8(XI_PTR(unsigned char *, param_2) + (32), (uint8_t)(1));
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
