/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_Set_1026a2d0.h"
#include "CopyMediaType_1026a6a0.h"
#include "FreeMediaType_1026a710.h"

uint32_t CMediaType_Set(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == (uint32_t)(uintptr_t)(self)) goto L_1026a2f7;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((FreeMediaType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    t4 = (uint32_t)(uintptr_t)(CopyMediaType((uint32_t)(uintptr_t)(self), arg1, 0u, t3, t3, &pnx_callee_eax, &pnx_callee_edx));
    if ((int32_t)t4 >= 0) goto L_1026a2f7;
    return 0x8007000eu;
L_1026a2f7: ;
    return 0u;
    return 0u;
}
