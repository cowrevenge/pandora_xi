/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDollActor_do_ConstructBase_100abcb0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CXiActor_ConstructBase_10081cf0.h"
#include "fn_10026e90_10026e90.h"

void CXiDollActor_do_ConstructBase(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    *out_eax = (CXiActor_ConstructBase(param_1, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      puVar1 = (uint32_t)((int)param_1 + 0xc4);
      *out_eax = (CMoAttachments_Construct(puVar1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032f938u));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x1032f91cu));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1060), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1061), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1062), (uint8_t)(0));
      *out_eax = fn_10026e90((in_esi + 1028u), 273186744u, &pnx_callee_edx);
      *out_eax = fn_10026e90((in_esi + 1044u), 273186744u, &pnx_callee_edx);
      *out_eax = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, puVar1), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      iVar2 = 0x30;
      xi_st32(XI_PTR(unsigned char *, param_1) + (1076), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1080), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1084), (uint32_t)(0x3f800000));
      puVar1 = (uint32_t)((int)param_1 + 0x108);
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-4), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
