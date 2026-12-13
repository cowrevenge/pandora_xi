/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CTkInputCtrl_GetTargetACTORwithCheck(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint32_t)(uintptr_t)(self) == 0u) goto L_10157d06;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), machine_edx, &pnx_callee_edx));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10157d0a;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(self + (33)) != 1u) goto L_10157d0a;
L_10157d06: ;
    return 0u;
L_10157d0a: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (uint32_t *)(uintptr_t)(out_edx)));
    return eax;
}
