/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083430 */
#define XI_TYPED
#include "CXiActor_ComputeDrawState_10083430.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit13_10084140.h"
#include "XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState_1008e140.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "config_get_value_10193850.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: XiActor_CXiActor_IsModelMissingOrSuppressed */
#ifdef XI_JUDGE32
#include "XiActor_CXiActor_IsModelMissingOrSuppressed_10084580.h"
#define XiActor_CXiActor_IsModelMissingOrSuppressed(a0, a1) (XiActor_CXiActor_IsModelMissingOrSuppressed)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiActor_CXiActor_IsModelMissingOrSuppressed(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkCommon_ActorTest1D0 */
#ifdef XI_JUDGE32
#include "YkCommon_ActorTest1D0_101cc1d0.h"
#ifdef XI_STACK
#define YkCommon_ActorTest1D0(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkCommon_ActorTest1D0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkCommon_ActorTest1D0(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkCommon_ActorTest1D0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkCommon_ActorTest1D0(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkCommon_ActorTest1D0(sp, ...) (YkCommon_ActorTest1D0)(__VA_ARGS__)
#endif
uintptr_t CXiActor_ComputeDrawState(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10083430_11 *machine_ebp, struct o_10083430_12 *machine_edi, struct o_10076ab0_v1962 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10083430_v291 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10083430_v291 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d30;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_10083430_11 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10083430_v291 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008345d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083466;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008346e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083479;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083487;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083491;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083499;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834a6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834ab;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834b8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834bd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834c7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834cb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834dc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834e7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100834f7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083501;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083508;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083515;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008351b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083525;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083536;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083543;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008354c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083556;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008355e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083562;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008356d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008357d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083582;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083591;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083596;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008359b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835a5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835ad;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835b1;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835bb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835c5;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835cf;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835d8;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835e2;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835ed;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100835f7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008360a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10083614;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10083430_11 *)XiActorHandle_GetActor(-28, (uintptr_t)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    t3 = arg_0x4;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(((uint8_t)t4) == 1u))) << 0);
    if (t1 == 0)
    {
        eax = t4;
        edx = t5;
        ebp = (uintptr_t)t1;
        edi = t3;
        loc_4 = (uintptr_t)t1;
    E_10083466:;
        loc_8 = 0u;
    }
    else
    {
        edx = t5;
        ebp = (uintptr_t)t1;
        edi = t3;
        loc_4 = (uintptr_t)t1;
    E_1008345d:;
        t6 = ((struct o_10083430_v290 *)ebp)->f_70;
        eax = (uintptr_t)t6;
        loc_8 = (uintptr_t)t6;
    }
E_1008346e:;
    if (((struct o_10083430_v293 *)edi)->f_70 == 0)
    {
        goto L_10083582;
    }
    esi = (uintptr_t)((struct o_10083430_v293 *)edi)->f_70;
E_10083479:;
    if (((uint32_t)((struct o_10083430_v295 *)esi)->f_1d0 & (uint32_t)arg4) == 0u)
    {
        eax = ((struct o_10083430_v295 *)esi)->f_1d0;
        goto L_10083491;
    }
    eax = ((struct o_10083430_v295 *)esi)->f_1d0;
E_10083487:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10083491:;
E_10083491:;
    if (((uint32_t)arg3 & (uint32_t)eax) != 0u)
    {
        ecx = arg4;
        goto L_100834cb;
    }
E_10083499:;
    *out_ecx = arg4;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t7 = YkCommon_ActorTest1D0(-32, (uintptr_t)((struct o_10076ab0_v1962 *)esi), eax, (*out_edx), out_ecx, out_edx);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100834ab;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_100834a6:;
    if ((uint32_t)arg3 & 1u)
    {
        goto L_100834c7;
    }
L_100834ab:;
E_100834ab:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t10 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)((struct o_10076ab0_v1962 *)esi), eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        goto L_100834bd;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_100834b8:;
    if (((uint32_t)arg3 & 0x10u) != 0u)
    {
        goto L_100834c7;
    }
L_100834bd:;
E_100834bd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100834c7:;
E_100834c7:;
    ebp = loc_4;
L_100834cb:;
E_100834cb:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (config_get_value(0x97u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_10083525;
    }
    ecx = t14;
    edx = t15;
E_100834dc:;
    if (!(((uint32_t)((struct o_10083430_v295 *)esi)->f_1d0 >> 8u) & 1u))
    {
        eax = ((struct o_10083430_v295 *)esi)->f_1d0;
        goto L_10083525;
    }
E_100834e7:;
    t16 = ((struct o_10083430_v363 *)esi)->f_12c;
    if (!(((uint32_t)t16 >> 0xdu) & 1u))
    {
        eax = t16;
        ecx = (uint32_t)t16 >> 0xdu;
        goto L_10083525;
    }
    eax = t16;
    ecx = (uint32_t)t16 >> 0xdu;
E_100834f7:;
    if (((uint32_t)eax >> 0x1eu) & 1u)
    {
        edx = (uint32_t)eax >> 0x1eu;
        goto L_10083525;
    }
    edx = (uint32_t)eax >> 0x1eu;
E_10083501:;
    if (((uint32_t)eax >> 0x1fu) != 0u)
    {
        eax = (uint32_t)eax >> 0x1fu;
        goto L_10083525;
    }
    eax = (uint32_t)eax >> 0x1fu;
E_10083508:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t17 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)((struct o_10076ab0_v1962 *)esi), eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10083525;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_10083515:;
    if (arg2 == esi)
    {
        goto L_10083525;
    }
E_1008351b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10083525:;
E_10083525:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t20 = (config_get_value(0xaau, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        edx = t21;
        goto L_10083556;
    }
    edx = t21;
E_10083536:;
    if (!(((uint32_t)((struct o_10083430_v363 *)esi)->f_12c >> 0x16u) & 1u))
    {
        eax = (uint32_t)((struct o_10083430_v363 *)esi)->f_12c >> 0x16u;
        goto L_10083556;
    }
    eax = (uint32_t)((struct o_10083430_v363 *)esi)->f_12c >> 0x16u;
E_10083543:;
    if ((((struct o_10083430_v411 *)esi)->f_1d0 & 0xcu) != 0u)
    {
        goto L_10083556;
    }
E_1008354c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10083556:;
E_10083556:;
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_1008355e:;
        if (ebp != 0)
        {
        E_10083562:;
            *out_eax = eax;
            *out_edx = edx;
            t22 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_1008e140_0 *)((struct o_10083430_v425 *)esi), &pnx_callee_eax), pnx_callee_eax);
            t23 = (*out_edx);
            if (((uint8_t)t22) == 0u)
            {
                eax = t22;
                edx = t23;
            }
            else
            {
                eax = t22;
                edx = t23;
            E_1008356d:;
                *out_edx = edx;
                t24 = (uint32_t)Acter_IsBytes1FFBothIn89NotEqual(esi, (struct o_1008e8d0_1 *)((struct o_10083430_v291 *)loc_8), eax);
                t25 = (*out_edx);
                if (((uint8_t)t24) == 0u)
                {
                    eax = t24;
                    edx = t25;
                }
                else
                {
                    eax = t24;
                    edx = t25;
                E_1008357d:;
                    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
                }
            }
        }
    }
L_10083582:;
E_10083582:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XiActor_GetGameStatus((struct o_10084390_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = t26;
        edx = t28;
        goto L_100835a5;
    }
    eax = t26;
    edx = t28;
E_10083591:;
    if (eax == 2u)
    {
        goto L_1008359b;
    }
E_10083596:;
    if (eax != 3u)
    {
        goto L_100835a5;
    }
L_1008359b:;
E_1008359b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100835a5:;
E_100835a5:;
    if (((uint8_t)arg5) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        goto L_100835bb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
E_100835ad:;
    if (edi != ebp)
    {
        goto L_100835bb;
    }
E_100835b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100835bb:;
E_100835bb:;
    if (((struct o_10082d70_v135 *)edi)->f_b2 == 0u)
    {
        goto L_100835cf;
    }
E_100835c5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100835cf:;
E_100835cf:;
    if (((struct o_10083430_v483 *)edi)->f_c0 != 2u)
    {
        goto L_100835e2;
    }
E_100835d8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100835e2:;
E_100835e2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XiActor_CXiActor_IsModelMissingOrSuppressed((uintptr_t)((struct o_10083430_v491 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    if (t29 == 0)
    {
        eax = t29;
        goto L_100835f7;
    }
    eax = t29;
E_100835ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100835f7:;
E_100835f7:;
    d30 = (double)((struct o_100817f0_v147 *)edi)->f_8c;
    if (!(d30 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_10083614;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_1008360a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10083614:;
E_10083614:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef XiActorHandle_GetActor
#undef XiActor_CXiActor_IsModelMissingOrSuppressed
#undef YkCommon_ActorTest1D0
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_ComputeDrawState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a14) CXiActor_ComputeDrawState(((a0) == 0x1008345du ? 1u : (a0) == 0x10083466u ? 2u : (a0) == 0x1008346eu ? 3u : (a0) == 0x10083479u ? 4u : (a0) == 0x10083487u ? 5u : (a0) == 0x10083491u ? 6u : (a0) == 0x10083499u ? 7u : (a0) == 0x100834a6u ? 8u : (a0) == 0x100834abu ? 9u : (a0) == 0x100834b8u ? 10u : (a0) == 0x100834bdu ? 11u : (a0) == 0x100834c7u ? 12u : (a0) == 0x100834cbu ? 13u : (a0) == 0x100834dcu ? 14u : (a0) == 0x100834e7u ? 15u : (a0) == 0x100834f7u ? 16u : (a0) == 0x10083501u ? 17u : (a0) == 0x10083508u ? 18u : (a0) == 0x10083515u ? 19u : (a0) == 0x1008351bu ? 20u : (a0) == 0x10083525u ? 21u : (a0) == 0x10083536u ? 22u : (a0) == 0x10083543u ? 23u : (a0) == 0x1008354cu ? 24u : (a0) == 0x10083556u ? 25u : (a0) == 0x1008355eu ? 26u : (a0) == 0x10083562u ? 27u : (a0) == 0x1008356du ? 28u : (a0) == 0x1008357du ? 29u : (a0) == 0x10083582u ? 30u : (a0) == 0x10083591u ? 31u : (a0) == 0x10083596u ? 32u : (a0) == 0x1008359bu ? 33u : (a0) == 0x100835a5u ? 34u : (a0) == 0x100835adu ? 35u : (a0) == 0x100835b1u ? 36u : (a0) == 0x100835bbu ? 37u : (a0) == 0x100835c5u ? 38u : (a0) == 0x100835cfu ? 39u : (a0) == 0x100835d8u ? 40u : (a0) == 0x100835e2u ? 41u : (a0) == 0x100835edu ? 42u : (a0) == 0x100835f7u ? 43u : (a0) == 0x1008360au ? 44u : (a0) == 0x10083614u ? 45u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10083430_11 *)(uintptr_t)(a11), (struct o_10083430_12 *)(uintptr_t)(a12), (struct o_10076ab0_v1962 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
