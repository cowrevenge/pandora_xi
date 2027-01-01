/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060c60 */
#define XI_TYPED
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: XiControlActor_SetBlowBack */
#ifdef XI_JUDGE32
#include "XiControlActor_SetBlowBack_100aa8e0.h"
#ifdef XI_STACK
#define XiControlActor_SetBlowBack(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(XiControlActor_SetBlowBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5)))
#else
#define XiControlActor_SetBlowBack(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(XiControlActor_SetBlowBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiControlActor_SetBlowBack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define XiControlActor_SetBlowBack(sp, ...) (XiControlActor_SetBlowBack)(__VA_ARGS__)
#endif
/* not converted yet: SetBlowBack_14XiControlActorFP7XiActorUifff_native */
#ifdef XI_JUDGE32
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"
#ifdef XI_STACK
#define SetBlowBack_14XiControlActorFP7XiActorUifff_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (SetBlowBack_14XiControlActorFP7XiActorUifff_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define SetBlowBack_14XiControlActorFP7XiActorUifff_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (SetBlowBack_14XiControlActorFP7XiActorUifff_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void SetBlowBack_14XiControlActorFP7XiActorUifff_native(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SetBlowBack_14XiControlActorFP7XiActorUifff_native(sp, ...) (SetBlowBack_14XiControlActorFP7XiActorUifff_native)(__VA_ARGS__)
#endif
/* not converted yet: CXiSkeletonActor_SetMotionFromSources */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#ifdef XI_STACK
#define CXiSkeletonActor_SetMotionFromSources(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a27, a28, a29, a30, a31, a32, a33, a34, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_SetMotionFromSources)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34)))
#else
#define CXiSkeletonActor_SetMotionFromSources(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a27, a28, a29, a30, a31, a32, a33, a34, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_SetMotionFromSources)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34)))
#endif
#else
extern uintptr_t CXiSkeletonActor_SetMotionFromSources(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSkeletonActor_SetMotionFromSources(sp, ...) (CXiSkeletonActor_SetMotionFromSources)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(struct o_10060c60_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d16;
    uintptr_t eax;
    struct o_10014390_v530 **ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10014390_v530 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10060c60_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    self->f_0 = (struct o_100013c0_v172 *)c_1032bc10;
    self->f_34 = (uintptr_t)c_1032bbf4;
    *out_edx = in_edx;
    t1 = ((struct o_10014390_v530 **)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((struct o_10060c60_t3 *)(XI_AT(-20) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->f_34), (*out_edx), out_edx)));
    t4 = (*out_edx);
    if (self->f_78 == 0u)
    {
        edx = t4;
        ebp = t1;
        edi = (uintptr_t)t3;
        goto L_10060cb1;
    }
    ebp = t1;
    edi = (uintptr_t)t3;
    t5 = *(uint32_t *)&self->f_84;
    l_14.f_0 = t5;
    t6 = self->f_80;
    l_18.f_0 = t6;
    t7 = self->f_7c;
    l_1c.f_0 = t7;
    t8 = self->f_88;
    l_20.f_0 = t8;
    l_24.f_0 = (uintptr_t)ebp;
    *out_edx = t7;
    (SetBlowBack_14XiControlActorFP7XiActorUifff_native(-40, (uintptr_t)((struct o_10060c60_t3 *)edi), t6, (uintptr_t)ebp, t8, t7, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, xi_as_f32(t5), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    edx = t9;
L_10060cd0:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (XiActor_GetGameStatus((struct o_10084390_0 *)((struct o_10060c60_v42 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    if ((uint32_t)t13 > 0x53u)
    {
        eax = t13;
        edx = t14;
        goto L_10060d2a;
    }
    eax = t13;
    edx = t14;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 7:
            ;
        case 33:
            ;
        case 47:
            ;
        case 48:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ecx = 0u;
            goto L_10060ceb;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            goto L_10060d2a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10060cb1:;
    if (self->f_8c == 0u)
    {
        eax = self->f_8c;
        goto L_10060d2a;
    }
    eax = self->f_8c;
    l_14.f_0 = (uint32_t)eax;
    t10 = (uint32_t)((int16_t)self->f_7a);
    l_18.f_0 = t10;
    t11 = self->f_88;
    l_1c.f_0 = t11;
    l_20.f_0 = (uintptr_t)ebp;
    *out_edx = t11;
    ((uint32_t)XiControlActor_SetBlowBack(-36, (uintptr_t)((struct o_10060c60_t3 *)edi), (uintptr_t)ebp, t11, t10, (uint32_t)eax));
    t12 = (*out_edx);
    edx = t12;
    goto L_10060cd0;
L_10060ceb:;
    l_14.f_0 = ecx;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_14.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x41400000u;
    l_2c.f_0 = 0x41400000u;
    d16 = (double)self->f_84;
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    l_30.f_0 = t17;
    l_34.f_0 = 0x3f800000u;
    l_38.f_0 = 0x3f800000u;
    t18 = self->f_88;
    l_3c.f_0 = t18;
    *out_edx = t18;
    t19 = ((uint32_t)CXiSkeletonActor_SetMotionFromSources(-64, 0x0u, (uintptr_t)((struct o_10060c60_v42 *)edi), t17, 0x41400000u, 0x41400000u, 0u, 0u, 0u, 0u, t18, 0x3f800000u, 0x3f800000u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t18, 0x3f800000u, 0x3f800000u, t17, 0x41400000u, 0x41400000u, 0u, 0u, 0u, 0u, 0u));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10060d2a:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    {
        *out_edx = t22;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t21, out_edx));
    }
    return;
}

#undef XiControlActor_SetBlowBack
#undef SetBlowBack_14XiControlActorFP7XiActorUifff_native
#undef CXiSkeletonActor_SetMotionFromSources
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10060c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
