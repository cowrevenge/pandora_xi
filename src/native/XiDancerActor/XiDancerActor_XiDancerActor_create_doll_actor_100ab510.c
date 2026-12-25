/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"

void XiDancerActor_XiDancerActor_create_doll_actor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_6;
*out_ecx = param_5;
*out_edx = param_4;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = XiDancerActor_XiDancerActor_allocate_doll_actor(0u, 0u, param_1, param_2, param_3, param_4, param_5, param_6, in_esi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      if ((iVar1 == 0) || (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (112)), iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (116))) & 0xffffu))); return;
/* COW_LIFTED END */
}
