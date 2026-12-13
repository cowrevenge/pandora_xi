/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CXiActor_FindNearestHigherInView_10083d00.h"
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#include "XiActorHandle_GetActor_10081550.h"

void CTkInputCtrl_GetLRTarget(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_edx));
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
    if (ecx == 0u) goto L_10158c86;
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        eax = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), machine_edx, &pnx_callee_edx));
        t4 = in_ecx;
        eax = t3;
        ecx = t4;
    }
    t5 = xi_ld32(self + (100));
    t6 = xi_ld32(self + (96));
    if ((uint8_t)arg1 != 1u)
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = CXiActor_FindNearestLowerInView(0u, loc_10, loc_c, loc_8, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, edx, in_esi, loc_8, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
    else
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = CXiActor_FindNearestHigherInView(0u, loc_10, loc_c, loc_8, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, edx, in_esi, loc_8, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    if (eax != 0u) goto L_10158c98;
L_10158c86: ;
    if ((xi_ld32(self + (96)) >> 8u & 2u) != 0u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    }
L_10158c98: ;
    return;
}
