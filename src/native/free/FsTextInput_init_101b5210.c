/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_init_101b5210.h"
#include "FsTextInput_Init_101abb40.h"
#include "FsWordCompletion_init_101bafc0.h"
#include "FsWordCompletion_load_101bb7a0.h"
#include "TextInputFiles_Nop_101908d0.h"

void FsTextInput_init(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    char cVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (35960), (uint32_t)(0x101b7e90u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (35968), (uint8_t)(0));
      iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      if (((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < '\0') && ((iVar2 == 2 || (iVar2 == 3)))) {
        iVar2 = 1;
      }
      *out_eax = (FsWordCompletion_init(XI_CAST(unsigned char *, (*out_ecx)), iVar2 + 1, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      cVar1 = FsWordCompletion_load(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        *out_eax = (TextInputFiles_Nop(), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (61704), (uint32_t)(1));
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (FsTextInput_Init((*out_ecx), param_1 + 4), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (61704), (uint32_t)(2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (61708), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (61712), (uint32_t)(5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (61720), (uint32_t)(0x78));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61724), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (35969), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (35972), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60460), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60461), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60462), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60463), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60464), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61696), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60468), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61218), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61725), (uint8_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
