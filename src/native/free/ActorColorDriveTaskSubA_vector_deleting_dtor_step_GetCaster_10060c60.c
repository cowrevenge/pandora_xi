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

void ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
double d16;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x40u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x10u;
    (SetBlowBack_14XiControlActorFP7XiActorUifff_native(XI_CAST(unsigned char *, edi), t6, ebp, t8, t7, t5, edi, edx, in_esi, 0u, (pnx_esp - 0x18u), t5, pnx_st, pnx_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    edx = t9;
L_10060cd0: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = (XiActor_GetGameStatus(edi, out_eax), (*out_eax));
    t14 = (*out_edx);
    if (t13 > 0x53u)
    {
        eax = t13;
        edx = t14;
        goto L_10060d2a;
    }
    eax = t13;
    edx = t14;
    switch (eax)
    {
    case 0: case 1: case 4: case 7: case 33: case 47: case 48: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: ecx = 0u; goto L_10060ceb;
    case 2: case 3: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: goto L_10060d2a;
    default: XI_TRAP(0x060ce4u, "switch");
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
    pnx_esp = pnx_sp0_src - 0x10u;
    (XiControlActor_SetBlowBack(XI_CAST(unsigned char *, edi), ebp, t11, t10, eax, eax), 0u);
    t12 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    t18 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t19 = CXiSkeletonActor_SetMotionFromSources(0u, XI_CAST(unsigned char *, edi), t17, 0x41400000u, 0x41400000u, 0u, 0u, 0u, 0u, t18, 0x3f800000u, 0x3f800000u, 0u, ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, in_esi, (pnx_sp0_src - 0x40u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10060d2a: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t22 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_edx = t22;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t21, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
