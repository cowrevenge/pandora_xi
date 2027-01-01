/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_102258b0_102258b0.h"

void KaMenuAbilitySelSubA_OnKeyDown_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = menu_abisortw_fn_10225370(t1, (*out_edx), out_edx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x1066716eu)) == 0u) goto L_10225b27;
    eax = (t2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1066716eu));
    edx = t3;
    XI_GLOBAL(uint8_t, 0x1066716eu) = (uint8_t)((uint8_t)((uint8_t)eax - 1u));
    *out_edx = edx;
    { pnx_callee_eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 1u); reg_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)); *out_edx = edx; *out_eax = (menu_abisortw_fn_102258b0((pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    return;
L_10225b27: ;
    return;
}
