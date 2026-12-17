/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_SetDoorSlide_100acea0.h"
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"

void XiDoorActor_SetDoorSlide(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = param_2 * 0x10 + param_1;
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1572), (uint32_t)((*(uint32_t *)((char *)(param_3) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1576), (uint32_t)((*(uint32_t *)((char *)(param_3) + 4u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1580), (uint32_t)((*(uint32_t *)((char *)(param_3) + 8u))));
      /* 0x100acedd: pop edi / 0x100acede: pop esi. The entry has its OWN epilogue, and it runs before the
         last store and before the tail jmp. The machine lift assumed the tail target's `ret` would return; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_edi = v_; }
      { uint32_t v_ = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v_; }
      /* 0x100aced7: lea eax, [edx + 0x63] / 0x100aceda: shl eax, 4. Base of the store below, and the eax the
         tail jmp hands to 0x100acef0 - the lift passed the first eax ((edx<<4)+ecx) instead. */
      *out_eax = (uint32_t)((in_edx + 0x63u) << 4);
      xi_st32(XI_PTR(unsigned char *, (param_2 + 99) * 0x10 + param_1), (uint32_t)(0x3f800000));
      (XiDoorActor_MakeDoorMatrix(XI_CAST(unsigned char *, in_ecx), in_edx, in_eax, 0u, 0u, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
      return;
/* COW_LIFTED END */
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
