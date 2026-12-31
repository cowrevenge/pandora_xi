/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "DmsgCodeNode_compute_indirect_10259e90.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"
#include "YkCommon_Init_101c8260.h"
#include "file_read_whole_now_101c8380.h"

void XiEvent_GetSingleton_step_ClearListHeader(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      *out_eax = (DmsgCodeNode_compute_indirect(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x708))), 0u);
      *out_eax = (DmsgText_ClearListHeader(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x714)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
      *out_eax = (DmsgText_ClearHead(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x720)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
      *out_eax = (TargetMenu_LoadMessageSetByState_shared_step_c((uint32_t)((int)param_1 + 0x72c), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *out_eax = (TargetMenu_LoadMessageSetByState_shared_step_a((uint32_t)((int)param_1 + 0x754), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (YkCommon_Init((uint32_t)((int)param_1 + 0x788), 0u, in_ebx, in_edi, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (YkCommon_Init((uint32_t)((int)param_1 + 0x7f0), 0u, in_ebx, in_edi, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (YkCommon_Init((uint32_t)((int)param_1 + 0x858), 0u, in_ebx, in_edi, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (YkCommon_Init((uint32_t)((int)param_1 + 0x8c0), 0u, in_ebx, in_edi, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x7f0)), (uint32_t)((int)param_1 + 0x7f0), 55474u, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_sp0_src - 0x18u), 55474u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      uVar1 = Scene_GetTableValue(28u, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
      *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x788)), (uint32_t)((int)param_1 + 0x788), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_sp0_src - 0x18u), uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      uVar1 = Scene_GetTableValue(34u, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
      *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x858)), (uint32_t)((int)param_1 + 0x858), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_sp0_src - 0x18u), uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      uVar1 = Scene_GetTableValue(27u, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
      *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x8c0)), (uint32_t)((int)param_1 + 0x8c0), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_sp0_src - 0x18u), uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
