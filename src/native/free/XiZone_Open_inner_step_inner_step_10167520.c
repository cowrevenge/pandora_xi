/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_Open_inner_step_inner_step_10167520.h"
#include "DmsgTextSubA_do_SqsSePlay_10167650.h"

void XiZone_Open_inner_step_inner_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);
*out_ecx = 1120u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 8);
      for (iVar1 = 0x460; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x656e6966, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x796e7573, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x646f6c63, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x7473696d, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x77797264, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x74616568, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x6e696172, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x6c617173, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x74737564, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x646e6173, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x646e6977, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x6d6f7473, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x776f6e73, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x7a696c62, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x72646874, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x746c6f62, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x61727561, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x7467696c, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x64676f66, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      (DmsgTextSubA_do_SqsSePlay(XI_CAST(unsigned char *, param_1), 0x6b726164, param_2, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), out_edx), 0u);
      return;
/* COW_LIFTED END */
}
