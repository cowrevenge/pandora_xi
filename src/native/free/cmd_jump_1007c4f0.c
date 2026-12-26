/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_jump_1007c4f0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "player_is_camping_flag_100882c0.h"

void cmd_jump(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    char cVar3;
    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0) {
        *out_eax = (uint32_t)(-param_3); return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au))))) == 0) {
        *out_eax = (uint32_t)(-param_3); return;
      }
      cVar3 = player_is_camping_flag((*out_eax));
      if (cVar3 != '\0') {
        cVar3 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 119u, 0u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
        if (cVar3 != '\0') {
          iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))))) + (368));
          if ((iVar2 != 0) && (iVar2 != 1)) {
            *out_eax = (uint32_t)(-param_3); return;
          }
          puVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au))))) + 0x13c);
          xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | 0x400000));
        }
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
