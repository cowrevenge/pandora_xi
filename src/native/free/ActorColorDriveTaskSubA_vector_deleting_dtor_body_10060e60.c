/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_body_10060e60.h"
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"

void ActorColorDriveTaskSubA_vector_deleting_dtor_body(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_2 & 2) == 0) {
        *out_eax = (ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if ((param_2 & 1) != 0) {
          *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8e0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_1));
        }
        *out_eax = (uint32_t)(param_1); return;
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (-4));
      if (-1 < iVar1 + -1) {
        do {
          *out_eax = (ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      if ((param_2 & 1) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10028710u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_1 + -4));
      }
      *out_eax = (uint32_t)(param_1 + -4); return;
/* COW_LIFTED END */
}
