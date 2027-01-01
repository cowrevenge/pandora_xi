/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

uint32_t CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(struct CTkInputCtrl *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax + 0x88u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x88u)) & 0xfffffffbu));
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = CKaTarget_ClearTarget(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, (uint32_t)(uintptr_t)(self)), 0u, 0u);
    t6 = (*out_edx);
    { pnx_callee_eax = (*out_eax); (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t7 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t7 + 0x58u), (uint8_t)(0u));
    return t7;
}
