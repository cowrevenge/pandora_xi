/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CHECK_1007d000.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInspect_BeginInspect_101347b0.h"
#include "SeekIdByString_1007a1c0.h"

void cmdf_COM_CHECK(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = SeekIdByString(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)), 1, 0, 0, in_cf, in_df, (XI_GLOBAL(uint32_t, 0x103551e0u)), in_ebp, in_ebx, in_ecx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 != 0) {
    L_1007d035:
        (CTkInspect_BeginInspect(0u, 0u, xi_ld32(XI_PTR(unsigned char *, iVar1) + (4)), 1, 0, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, 1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (uint32_t)(param_3); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0) {
        iVar1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, (*out_ecx)), &pnx_callee_edx);
        if (iVar1 != 0) goto L_1007d035;
      }
      *out_eax = (uint32_t)(-param_3); return;
/* COW_LIFTED END */
}
