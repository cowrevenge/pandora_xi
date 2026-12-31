/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_sqgxColor_1026e890.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"

void StAvatar_do_sqgxColor(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x1099af58u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)));
;
      XI_GLOBAL(uint32_t, 0x1099af5cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)));
;
      XI_GLOBAL(uint32_t, 0x1099af60u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)));
;
      XI_GLOBAL(uint32_t, 0x1099af64u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
;
      XI_GLOBAL(uint32_t, 0x1099af68u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)));
;
      XI_GLOBAL(uint32_t, 0x1099af6cu) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 8u)));
;
      param_3 = param_3 & 0x8000000f;
      if ((int)param_3 < 0) {
        param_3 = (param_3 - 1 | 0xfffffff0) + 1;
      }
      *out_eax = (sqgxColor(XI_CAST(uint32_t *, 0x103b11a8u + param_3 * 0x10)), 0u);
      *out_eax = (sqgxShapeBegin(0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (game_in_file_sqshDraw_shared_step_a(278507352u, 2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (sqgxContext_BatchIndices(0u, 3u, 272306568u, in_ebp, 3u, 2u, (*out_edx), in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x1cu), 3u, 2u, 272306568u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    pnx_tail_1028bbf0_1026e890((uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(out_edx));
    return;
      return;
/* COW_LIFTED END */
}
