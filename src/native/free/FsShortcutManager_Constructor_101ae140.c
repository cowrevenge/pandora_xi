/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_Constructor_101ae140.h"
#include "FsTextInput_SetName_101ade80.h"
#include "TextInputFiles_ShortcutCtor_101ade00.h"
#include "TextInputFiles_ShortcutSet_101adec0.h"

void FsShortcutManager_Constructor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t pcVar2;
    uint32_t pcVar3;
    uint32_t this_00;
    int iVar4;
    iVar4 = 0x20;
      this_00 = (uint32_t)((int)param_1 + 4);
      do {
        *out_eax = (TextInputFiles_ShortcutCtor(this_00, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi), 0u);
        this_00 = (uint32_t)((int)this_00 + 0x108);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337920u));
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 4), 54u, 270198784u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x10c), 55u, 270199008u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0xd6c), 63u, 270198816u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x214), 56u, 270198128u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x424), 58u, 270198128u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x52c), 59u, 270198704u, 1u, 1u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x634), 60u, 270198128u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x73c), 130u, 270198704u, 3u, 3u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x844), 61u, 270198736u, 1u, 1u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x94c), 127u, 270199216u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0xa54), 128u, 270199248u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x1084), 159u, 270199296u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0xb5c), 129u, 270198704u, 1u, 1u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x31c), 57u, 270198848u, 4u, 4u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0xc64), 62u, 270198128u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x1dec), 173u, 270198128u, 2u, 2u), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0x1ef4), 174u, 270198128u, 2u, 2u), 0u);
      iVar4 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7 & 1;
      if (((uVar1 != 0) && ((iVar4 == 2 || (iVar4 == 3)))) || (pcVar3 = 0x1037ad3cu, iVar4 != 0)
         ) {
        pcVar3 = 0x1037ad50u;
      }
      if (((uVar1 != 0) && ((iVar4 == 2 || (iVar4 == 3)))) || (pcVar2 = 0x1037ad50u, iVar4 != 0)
         ) {
        pcVar2 = 0x1037ad3cu;
      }
      *out_eax = (TextInputFiles_ShortcutSet((uint32_t)((int)param_1 + 0x1ffc), 0xb4, 0x101ae570u, pcVar2, pcVar3, 2), 0u);
      *out_eax = (FsTextInput_SetName((uint32_t)((int)param_1 + 0xf7c), 65u, 270199328u, 4u, 4u), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
