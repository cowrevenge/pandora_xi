/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ed90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompassDraw_1021ed90.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "Draw_9KaCompassFv_native_102203b0.h"
#include "KaCompass_Exec_1021f240.h"

uint32_t KaCompassDraw(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
*out_ecx = (XI_GLOBAL(uint32_t, 0x10666e84u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x10666e84u)) != 0) {
        *out_eax = (KaCompass_Exec(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        cVar1 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), 274864184u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 != '\x01') {
          return (Draw_9KaCompassFv_native(0u, XI_CAST(unsigned char *, 0u), (XI_GLOBAL(uint32_t, 0x10666e84u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return 1;
        }
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
