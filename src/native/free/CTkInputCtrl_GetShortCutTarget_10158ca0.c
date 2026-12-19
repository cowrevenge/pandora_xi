/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetShortCutTarget_10158ca0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CXiActor_FindNearestHigherInView_10083d00.h"
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#include "Target_FindNearestOnLocalPositiveX_10083620.h"

uint32_t CTkInputCtrl_GetShortCutTarget(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(uintptr_t)(self) == 0u) goto L_10158d74;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_10158d74;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        ecx = t4;
        edi = t3;
        t10 = xi_ld32(self + (100));
        t11 = xi_ld32(self + (96));
        *out_edx = t10;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t12 = CXiActor_FindNearestLowerInView(0u, edi, t11, t10, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t5;
        edi = t3;
        t6 = xi_ld32(self + (100));
        t7 = xi_ld32(self + (96));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t8 = CXiActor_FindNearestHigherInView(0u, edi, t7, t6, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t6, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if (eax != 0u) goto L_10158d84;
    if ((uint8_t)arg1 == 0u) goto L_10158d26;
    t14 = xi_ld32(self + (100));
    t15 = xi_ld32(self + (96));
    *out_ecx = t14;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = CXiActor_FindNearestLowerInView(0u, edi, t15, t14, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t14, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    if (t16 == 0u)
    {
        ecx = t17;
        goto L_10158d56;
    }
    eax = t16;
L_10158d0d: ;
    t18 = xi_ld32(self + (100));
    t19 = xi_ld32(self + (96));
    *out_ecx = t18;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t20 = CXiActor_FindNearestLowerInView(0u, eax, t19, t18, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t18, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    if (t20 != 0u)
    {
        eax = t20;
        goto L_10158d0d;
    }
    ecx = t21;
    edi = eax;
L_10158d52: ;
    if (edi != 0u) goto L_10158d6c;
L_10158d56: ;
    t30 = xi_ld32(self + (100));
    t31 = xi_ld32(self + (96));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t32 = Target_FindNearestOnLocalPositiveX(0u, t31, t30, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t32;
L_10158d26: ;
    t22 = xi_ld32(self + (100));
    t23 = xi_ld32(self + (96));
    *out_ecx = t23;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t24 = CXiActor_FindNearestHigherInView(0u, edi, t23, t22, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t22, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    if (t24 == 0u)
    {
        ecx = t25;
        goto L_10158d56;
    }
    eax = t24;
L_10158d3b: ;
    t26 = xi_ld32(self + (100));
    t27 = xi_ld32(self + (96));
    *out_ecx = t27;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t28 = CXiActor_FindNearestHigherInView(0u, eax, t27, t26, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, t26, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_ecx);
    if (t28 != 0u)
    {
        eax = t28;
        goto L_10158d3b;
    }
    ecx = t29;
    edi = eax;
    goto L_10158d52;
L_10158d6c: ;
    return edi;
L_10158d74: ;
    t33 = xi_ld32(self + (100));
    t34 = xi_ld32(self + (96));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t35 = Target_FindNearestOnLocalPositiveX(0u, t34, t33, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t35;
L_10158d84: ;
    return eax;
    return eax;
}
