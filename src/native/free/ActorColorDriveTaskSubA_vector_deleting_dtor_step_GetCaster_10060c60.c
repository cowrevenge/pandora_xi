/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiControlActor_SetBlowBack_100aa8e0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResource_dtor_1003b5c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d16;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(self + (0), (uint32_t)(0x1032bc10u));
    xi_st32(self + (52), (uint32_t)(0x1032bbf4u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
    t4 = machine_edx;
    if (xi_ld16(self + (120)) == 0u)
    {
        edx = t4;
        ebp = t1;
        edi = t3;
        goto L_10060cb1;
    }
    ebp = t1;
    edi = t3;
    t5 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld32(self + (128));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    t7 = xi_ld32(self + (124));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    t8 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (SetBlowBack_14XiControlActorFP7XiActorUifff_native(XI_CAST(unsigned char *, edi), ebp, t8, t7, t6, t5, edi, edx, 0u, 0u, edx, t5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    edx = t9;
L_10060cd0: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (XiActor_GetGameStatus(edi, &pnx_callee_eax), 0u);
    t14 = machine_edx;
    if (t13 > 0x53u)
    {
        eax = t13;
        edx = t14;
        goto L_10060d2a;
    }
    eax = t13;
    edx = t14;
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10060d3cu + xi_ld8(XI_PTR(unsigned char *, 0x10060d44u + eax)) * 4u));
    switch (t15 - XI_RD)
    {
    case 0x10060cebu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10060d44u + eax)); goto L_10060ceb;
    case 0x10060d2au: goto L_10060d2a;
    default: XI_TRAP(0x10060ce4u, "switch");
    }
    return;
L_10060cb1: ;
    if (xi_ld32(self + (140)) == 0u)
    {
        eax = xi_ld32(self + (140));
        goto L_10060d2a;
    }
    eax = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t10 = (uint32_t)(int16_t)xi_ld16(self + (122));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
    t11 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (XiControlActor_SetBlowBack(XI_CAST(unsigned char *, edi), ebp, t11, t10, eax), 0u);
    t12 = machine_edx;
    edx = t12;
    goto L_10060cd0;
L_10060ceb: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x41400000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x41400000u));
    d16 = (double)xi_ldf32(self + (132));
    xi_fpush(pnx_st, pnx_top, d16);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-44)));
    t17 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    t18 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    *out_edx = t18;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
    t19 = CXiSkeletonActor_SetMotionFromSources(0u, XI_CAST(unsigned char *, edi), t18, 0x3f800000u, 0x3f800000u, t17, 0x41400000u, 0x41400000u, 0u, 0u, 0u, 0u, 0u, eax, ebp, in_ebx, edi, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t20 = machine_edx;
    eax = t19;
    edx = t20;
L_10060d2a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx), 0u));
    t22 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t22;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t21, t22); return;
    return;
}
