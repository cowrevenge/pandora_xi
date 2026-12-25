/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_thread_proc_inner_step_1024c040.h"
#include "sound_thread_proc_inner_step_inner_step_1024c190.h"
#include "sound_thread_proc_inner_step_inner_step_a_10248b00.h"
#include "sound_thread_proc_inner_step_inner_step_b_102489c0.h"

void sound_thread_proc_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
        *out_eax = (sound_thread_proc_inner_step_inner_step_b(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (sound_thread_proc_inner_step_inner_step_a(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (sound_thread_proc_inner_step_inner_step((*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) & 0xfffffffe));
        *out_eax = (uint32_t)(param_2); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
