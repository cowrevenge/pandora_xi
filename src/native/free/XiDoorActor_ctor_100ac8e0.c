/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_ctor_100ac8e0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_fn_10085000_10085000.h"
#include "glow_tasks_walk_100749b0.h"

void XiDoorActor_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t pvVar2;
    int iVar3;
    *out_eax = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, (*out_eax), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (OcclusionQuery_Init(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x88c))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032fd58u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1636), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2168), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1640), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2180), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2184), (uint32_t)(0));
      puVar1 = (uint32_t)((int)param_1 + 0x628);
      iVar3 = 4;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-60), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-64), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-68), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-56), (uint32_t)(0x3f800000));
        puVar1 = puVar1 + 4u * (uint32_t)(4);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *out_eax = (XiActor_fn_10085000(XI_CAST(uint32_t *, param_1), 0x3f800000), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2172), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2176), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2160), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2164), (uint32_t)(0));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428)) == 0) {
        pvVar2 = param_1;
      }
      else {
        pvVar2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428))) + (20));
      }
      *out_eax = (XiActor_SetModel(XI_CAST(uint32_t *, param_1), pvVar2), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (178)) | 1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (176), (uint8_t)(1));
      *out_eax = (glow_tasks_walk(param_1, 4u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
