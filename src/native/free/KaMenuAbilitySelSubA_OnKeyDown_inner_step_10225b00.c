/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_102258b0_102258b0.h"

void KaMenuAbilitySelSubA_OnKeyDown_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (48));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (menu_abisortw_fn_10225370(t1, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x1066716eu)) == 0u) goto L_10225b27;
    eax = (t2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1066716eu));
    edx = t3;
    XI_GLOBAL(uint8_t, 0x1066716eu) = (uint8_t)((uint8_t)((uint8_t)eax - 1u));
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    menu_abisortw_fn_102258b0(pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10225b27: ;
    return;
}
