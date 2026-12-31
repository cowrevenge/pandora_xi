/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

uint32_t CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(struct CTkInputCtrl *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CKaTarget_GetTargetActor(XI_PTRP(unsigned char *, self), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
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
        xi_st32(XI_PTR(unsigned char *, eax) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (136)) & 0xfffffffbu));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (CKaTarget_ClearTarget(XI_PTRP(uint32_t *, self)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = CTkInputCtrl_fn_10157780(XI_PTRP(struct CTkInputCtrl *, self), 0u, 0u);
    t6 = (*out_edx);
    (CTkInputCtrl_fn_10157860(XI_PTRP(uint32_t *, self), 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t7) + (88), (uint8_t)(0u));
    return t7;
}
