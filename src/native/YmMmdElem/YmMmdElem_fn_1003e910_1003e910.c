/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMmdElem_fn_1003e910_1003e910.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "TexRef_SetTexture_10075960.h"
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"

void YmMmdElem_fn_1003e910(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t psVar1;
    if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
        if ((int)(*(uint16_t *)((char *)(param_1) + 50u)) <= (int)(uint32_t)(*(uint16_t *)((char *)(param_4) + 368u))) {
          *(uint16_t *)((char *)(param_4) + 368u) = (uint16_t)(0);
;
        }
    psVar1 = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 68u)) + (uint32_t)(*(uint16_t *)((char *)(param_4) + 368u)) * 4));
        *out_eax = (TexRef_SetTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x8u)), 0u);
        *out_eax = YmMmdElem_fn_1003e9a0(XI_CAST(struct YmMmdElem *, (*out_ecx)), 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))), 0xeu, 0u);
        if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
          *out_eax = (CMoVuElem_Draw(XI_CAST(unsigned char *, (int)xi_ld16(XI_PTR(unsigned char *, psVar1) + (2))), xi_ld16(XI_PTR(unsigned char *, psVar1) + (0)) * 2, 4, 0, 4, 0u, (pnx_esp - 0x18u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
