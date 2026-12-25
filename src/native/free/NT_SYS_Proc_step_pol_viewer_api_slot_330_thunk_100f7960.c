/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "sqKbdUninitAPI_100f7a00.h"

void NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall_at(pnx_esp, 0x100f1940u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (32), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (32))));
      uVar1 = pnx_gcall_at(pnx_esp, 0x100f1930u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (40), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (16), (uint32_t)(0xffffffff));
      *out_eax = (sqKbdUninitAPI(&pnx_callee_ecx, &pnx_callee_edx), 0u);
      uVar1 = POL_HANDLE_OpenLevelGet(0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (60), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
