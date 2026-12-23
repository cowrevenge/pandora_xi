/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319c16.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

void free_dosmaperr_10319c16(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    int iVar3;
    puVar1 = (uint32_t)(free_doserrno_10319c92((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar3 = 0;
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(param_1));
      puVar1 = 0x103d0798u;
      do {
        if (param_1 == xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))) {
          puVar2 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3 * 8) + (272435100))));
          return;
        }
        puVar1 = puVar1 + 4u * (uint32_t)(2);
        iVar3 = iVar3 + 1;
      } while (puVar1 < 0x103d0900u);
      if ((0x12 < param_1) && (param_1 < 0x25)) {
        puVar2 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0xd));
        return;
      }
      if ((param_1 < 0xbc) || (0xca < param_1)) {
        puVar2 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0x16));
        return;
      }
      puVar2 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(8));
      return;
/* COW_LIFTED END */
}
