/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101598c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_CheckTargetLength_101598c0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CXiActor_IsWithinRadius_10084100.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t CKaTarget_CheckTargetLength(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t1;
        goto L_101598d9;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101598d9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, &pnx_callee_edx));
    t3 = in_ecx;
    t4 = in_edx;
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_101598ea;
    }
    eax = t2;
    return eax & 0xffffff00u;
L_101598ea: ;
    d5 = (double)arg_0x4;
    d6 = (double)(float)xi_fr(pnx_fcw, d5 * d5);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t7 = CXiActor_IsWithinRadius(edx, eax, cow_f2bits(d6), in_esi, &pnx_callee_st, &pnx_callee_top, 0u);
    return t7;
    return eax;
}
