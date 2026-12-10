/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159380_10159380.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "YkPartyListBase_fn_10203540_10203540.h"

uint32_t CTkInputCtrl_fn_10159380(struct CTkInputCtrl *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_101593b5;
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (YkPartyListBase_fn_10203540(eax, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if ((int32_t)t3 < 0) goto L_101593b5;
    eax = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = YkPartyListBase_GetMemberName(eax);
    return t5;
L_101593b5: ;
    return 0u;
    return eax;
}
