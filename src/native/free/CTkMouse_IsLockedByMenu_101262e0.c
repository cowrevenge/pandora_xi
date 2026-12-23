/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101262e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

void CTkMouse_IsLockedByMenu(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (77)) == '\x02') {
        cVar1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, param_1), 0u, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
