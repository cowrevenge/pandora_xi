/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

void CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(struct CTkInputCtrl *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CKaTarget_GetTargetActor(XI_PTRP(unsigned char *, self), machine_edx, &pnx_callee_edx);
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (CKaTarget_ClearTarget(XI_PTRP(uint32_t *, self)), 0u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkInputCtrl_fn_10157780(XI_PTRP(struct CTkInputCtrl *, self), 0u, 0u), 0u);
    t6 = machine_edx;
    (CTkInputCtrl_fn_10157860(XI_PTRP(uint32_t *, self), 0u, 0u), 0u);
    t7 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t7) + (88), (uint8_t)(0u));
    return;
}
