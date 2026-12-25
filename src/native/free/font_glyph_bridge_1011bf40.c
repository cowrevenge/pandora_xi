/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_glyph_bridge_1011bf40.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "font_draw_glyph_1011bba0.h"
#include "font_moji_shape_get_1011bae0.h"

uint32_t font_glyph_bridge(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104e1b90u));
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    short sVar2;
    iVar1 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))) + (100), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (72), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(param_2));
      sVar2 = (short)param_1;
      if (sVar2 < 0x2115) {
        *out_eax = (font_draw_glyph(param_1, 0x104e1b88u, param_4, param_5, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 0;
      }
      if ((((XI_GLOBAL(uint32_t, 0x10621934u)) != (uint32_t)0x0) && (sVar2 < 0x2144)) &&
         ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621934u)) + (0)) + -0x8454 + sVar2 * 4)) != 0)) {
        *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (XI_GLOBAL(uint32_t, 0x104e1b88u)), (XI_GLOBAL(uint32_t, 0x104e1b8cu)), 0x80808080, 0, 0, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (Gfx_SetAdditiveBlend(0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      return pnx_gcall(0x1011bae0u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, param_2)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
