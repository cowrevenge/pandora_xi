/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_ReleaseActor_10159940.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CKaTarget_ReleaseActor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    *out_edx = in_edx & 0xffffff00u;
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), machine_edx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1015995f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg1 != eax) goto L_1015995f;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (CKaTarget_ClearTarget(XI_CAST(uint32_t *, ecx)), 0u);
    return (t4 & 0xffffff00u) | 1u;
L_1015995f: ;
    return (eax & 0xffffff00u) | (uint8_t)edx;
    return eax;
}
