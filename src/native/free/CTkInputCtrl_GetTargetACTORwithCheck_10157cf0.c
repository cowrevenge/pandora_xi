/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CTkInputCtrl_GetTargetACTORwithCheck(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint32_t)(uintptr_t)(self) == 0u) goto L_10157d06;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (uint32_t *)(uintptr_t)(out_edx)));
    return eax;
}
