/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_ATTACKCHANGE_1007a9d0.h"
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "SeekIdByString_1007a1c0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmdf_COM_ATTACKCHANGE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t piVar3;
    int iVar4;
    piVar3 = (uint32_t)SeekIdByString(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)), 1, 0, 0, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (piVar3 != (uint32_t)0x0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (4));
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
        iVar4 = (send_0x01A_action_wrapper(iVar2, iVar1, 0xf, 0, 0, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        if (((iVar4 == 0) && ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0)) && (iVar2 != 0)) {
          CKaTarget_CheckValidChar(XI_CAST(unsigned char *, iVar2), iVar1, 0, 0, 0u, (pnx_esp - 0x14u));
        }
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
