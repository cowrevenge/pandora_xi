/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WinMain_RunStepThenLoadAll_10014350.h"
#include "FsGameOut_101ab7d0.h"
#include "MainFlow_enter_zone_as_client_10014390.h"

void WinMain_RunStepThenLoadAll(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
    char cVar1;
    cVar1 = MainFlow_enter_zone_as_client(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(0);
;
      *out_eax = (FsGameOut((*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      if ((XI_GLOBAL(uint32_t, 0x1045690cu)) != (uint32_t)0x0) {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1045690cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)((uint32_t)0x0);
;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
