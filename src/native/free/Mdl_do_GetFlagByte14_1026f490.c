/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetFlagByte14_1026f490.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"

void Mdl_do_GetFlagByte14(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = param_1 * 0xc0 + (XI_GLOBAL(uint32_t, 0x1099aedcu));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (188)) != 0) {
        cVar1 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, in_eax), &pnx_callee_eax), pnx_callee_eax);
        if (cVar1 == '\0') {
          (SqDebug_SetByte14(xi_ld32(XI_PTR(unsigned char *, iVar2) + (188)), 0xff, &pnx_callee_ecx), 0u);
          pnx_gcall(0x10285810u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (188))));
          (SqDebug_SetByte14(xi_ld32(XI_PTR(unsigned char *, iVar2) + (188)), 0, &pnx_callee_ecx), 0u);
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
