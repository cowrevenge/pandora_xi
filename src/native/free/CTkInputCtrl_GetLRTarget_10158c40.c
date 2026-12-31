/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CXiActor_FindNearestHigherInView_10083d00.h"
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t CTkInputCtrl_GetLRTarget(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = (*out_ecx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = CXiActor_FindNearestLowerInView(0u, loc_10, loc_c, loc_8, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), loc_8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = CXiActor_FindNearestHigherInView(0u, loc_10, loc_c, loc_8, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), loc_8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (eax != 0u) goto L_10158c98;
L_10158c86: ;
    if ((xi_ld32(self + (96)) >> 8u & 2u) != 0u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    }
L_10158c98: ;
    return (uint32_t)(eax);
}
