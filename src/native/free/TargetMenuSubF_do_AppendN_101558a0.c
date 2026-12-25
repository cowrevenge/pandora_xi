/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101558a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"

void TargetMenuSubF_do_AppendN(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar1;
    int iVar2;
    iVar2 = 0;
      if (param_2 != 0) {
        *out_eax = TextInputFiles_AppendN(0u, XI_CAST(unsigned char *, 0u), in_esi, in_ebx, in_ebp, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        iVar2 = param_2 + 1;
        uVar1 = DmsgText_PickFormString(param_5, param_6, 1, param_8, param_7 == 4, &pnx_callee_edx);
        *out_eax = (TextInputFiles_Append(uVar1, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1 + param_3)) == '~') {
        *out_eax = TextInputFiles_AppendN(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), iVar2 + param_1, param_3 - iVar2, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        uVar1 = (DmsgText_GetFormString(param_6, 1, param_7, &pnx_callee_eax), 0u);
        *out_eax = (TextInputFiles_Append(uVar1, 0u, 0u, in_ebp, in_ebx, 0u, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (TextInputFiles_Append(param_1 + 1 + param_3, 0u, 0u, in_ebp, in_ebx, 0u, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      }
      *out_eax = (TextInputFiles_Append(iVar2 + param_1, 0u, 0u, in_ebp, in_ebx, 0u, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      uVar1 = (DmsgText_GetFormString(param_6, 1, param_7, &pnx_callee_eax), 0u);
      *out_eax = (TextInputFiles_Append(uVar1, 0u, 0u, in_ebp, in_ebx, 0u, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
