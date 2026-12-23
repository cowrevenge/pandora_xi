/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320c66.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

void free_get_osfhandle_10320c66(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if ((param_1 < (XI_GLOBAL(uint32_t, 0x109f83e0u))) &&
         ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + 4u * (uint32_t)((int)param_1 >> 5))) + 4 + (param_1 & 0x1f) * 0x24)) & 1) != 0)) {
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + 4u * (uint32_t)((int)param_1 >> 5))) + (param_1 & 0x1f) * 0x24))); return;
      }
      puVar1 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(9));
      puVar1 = (uint32_t)(free_doserrno_10319c92((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
