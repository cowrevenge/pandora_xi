/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_a_100e4340.h"

void gcZoneSysInit_step_gcZoneRecvCallBack2_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t puVar3;
    cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 140u, 269372576u);
      if (cVar1 == '\x01') {
        cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 141u, 269373392u);
        if (cVar1 == '\x01') {
          cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 142u, 269373760u);
          if (cVar1 == '\x01') {
            if (param_1 != 0) {
              xi_st32(XI_PTR(unsigned char *, param_1) + (184316), (uint32_t)(0));
              puVar3 = (uint32_t)(param_1 + 0x2d010);
              for (iVar2 = 0x180; iVar2 != 0; iVar2 = iVar2 + -1) {
                xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
                puVar3 = puVar3 + 4u * (uint32_t)(1);
              }
              xi_st32(XI_PTR(unsigned char *, param_1) + (185872), (uint32_t)(0));
              xi_st8(XI_PTR(unsigned char *, param_1) + (265653), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (265653)) & 0xfe));
              puVar3 = (uint32_t)(param_1 + 0x2d614);
              for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
                xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
                puVar3 = puVar3 + 4u * (uint32_t)(1);
              }
              xi_st32(XI_PTR(unsigned char *, param_1) + (185976), (uint32_t)(0));
              xi_st8(XI_PTR(unsigned char *, param_1) + (265653), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (265653)) & 0xef));
            }
            *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
          }
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
