/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ab70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_wave_check_magic_1024ab70.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_1024a460.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"

uint32_t se_wave_check_magic(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t psVar2;
    _Bool bVar3;
      
      if (param_1 == (uint32_t)0x0) {
        return 0;
      }
      iVar1 = 3;
      bVar3 = 1;
      psVar2 = (uint32_t)0x10388c8cu;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar3 = xi_ld16(XI_PTR(unsigned char *, param_1) + (0)) == xi_ld16(XI_PTR(unsigned char *, psVar2) + (0));
        param_1 = param_1 + 2u * (uint32_t)(1);
        psVar2 = psVar2 + 2u * (uint32_t)(1);
      } while (bVar3);
      if (bVar3) {
        return (sound_command_set_listener_a_step_se_open_wave_file_inner_step(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), (*out_eax), arg_0x4, arg_0x8, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return 1;
      }
      return (se_wave_check_magic_step_bgm_stream_open_wave_file(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), param_1, arg_0x4, arg_0x8, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, arg_0x10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
