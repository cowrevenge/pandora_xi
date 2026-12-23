/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100adee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_shared_step_100adee0.h"
#include "ElemIdle_do_call_helper_for_DrawPet_100adf90.h"

void CMoSchedularTask_Interpret_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar2;
    uint32_t puVar3;
    _Bool bVar1;
      
      bVar1 = 0;
      if ((param_3 & 1) == 0) {
        if (param_3 == 0) goto L_100adf62;
      }
      else if (((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))))) + (368)) != 1) &&
              ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))))) + (368)) != 3)) goto L_100adf62;
      uVar2 = ElemIdle_do_call_helper_for_DrawPet(0u, 0u, param_1, param_2, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      puVar3 = 0x10330188u;
      while ((((param_3 & 1 << ((uint8_t)xi_ld32(XI_PTR(unsigned char *, puVar3) + (-4)) & 0x1f)) == 0 || ((xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) & uVar2) == 0)) ||
             ((xi_ld32(XI_PTR(unsigned char *, puVar3) + (4)) & uVar2) == 0))) {
        puVar3 = puVar3 + 4u * (uint32_t)(3);
        if (0x10330253 < (int)puVar3) {
          *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      bVar1 = 1;
    L_100adf62:
      *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)(!bVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
