/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101587f0 */
#define XI_TYPED
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"
#include "CTkInputCtrl_GetPartyTarget_10158b60.h"
#include "CTkInputCtrl_GetShortCutTarget_10158ca0.h"
#include "CXiActor_FindNearestToTarget_Mode0_10083ec0.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"
#include "XiActor_CXiActor_FindNearestToTarget_Mode2_10083f00.h"
#include "YkMyroom_fn_10123e80_10123e80.h"
#include "YkWndPartyList_fn_102034a0_102034a0.h"
#include "YmSePlayTargetCursor_10037dd0.h"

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
/* not converted yet: Target_FindNearestOnLocalPositiveX */
#ifdef XI_JUDGE32
#include "Target_FindNearestOnLocalPositiveX_10083620.h"
#ifdef XI_STACK
#define Target_FindNearestOnLocalPositiveX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Target_FindNearestOnLocalPositiveX)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define Target_FindNearestOnLocalPositiveX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Target_FindNearestOnLocalPositiveX)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t Target_FindNearestOnLocalPositiveX(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Target_FindNearestOnLocalPositiveX(sp, ...) (Target_FindNearestOnLocalPositiveX)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_SetTarget_P10CTkXiActorc */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetTarget_P10CTkXiActorc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, ...) (CTkInputCtrl_SetTarget_P10CTkXiActorc)(__VA_ARGS__)
#endif
uint32_t CTkInputCtrl_LockTarget(uint32_t pnx_entry, struct o_101587f0_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101587f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158801;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158808;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158812;
        case 4:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158817;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015881c;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158823;
        case 7:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015882f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158836;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015884d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158858;
        case 11:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158866;
        case 12:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158874;
        case 13:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158884;
        case 14:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158894;
        case 15:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015889e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588b4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588c0;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588d1;
        case 19:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588db;
        case 20:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588ef;
        case 21:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101588f9;
        case 22:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015890d;
        case 23:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015891d;
        case 24:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015892d;
        case 25:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158940;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158956;
        case 27:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015896d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015897f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158993;
        case 30:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589a7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589b2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589be;
        case 33:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589c5;
        case 34:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589c9;
        case 35:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589d0;
        case 36:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589d7;
        case 37:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589dc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589e3;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589ed;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589f4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101589fc;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158a03;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158a1c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10158a21;
        default:
            break;
    }
    if ((self->f_5c_1 & 3u) == 0u)
    {
        goto L_10158823;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_5c_1;
E_10158801:;
    if (self->f_59 != 0u)
    {
        goto L_10158823;
    }
E_10158808:;
    if (self->f_c4 != 0)
    {
        goto L_10158823;
    }
E_10158812:;
    if (arg1 == 1u)
    {
        goto L_10158823;
    }
E_10158817:;
    if (((uint32_t)arg1 - 1u) == 4u)
    {
        goto L_10158823;
    }
E_1015881c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (((uint32_t)arg1 - 5u) & 0xffffff00u) | 1u;
L_10158823:;
E_10158823:;
    if (((uint32_t)arg1 - 1u) > 0x1bu)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
        edi = 0u;
        goto L_101589fc;
    }
E_1015882f:;
    switch ((uint32_t)arg1 - 1u)
    {
        case 0:
            goto L_10158836;
        case 21:
            goto L_1015884d;
        case 1:
            goto L_10158866;
        case 2:
            goto L_10158874;
        case 3:
            goto L_10158884;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            goto L_10158894;
        case 4:
            ;
        case 5:
            ;
        case 11:
            goto L_101588b4;
        case 12:
            goto L_101588d1;
        case 13:
            goto L_101588ef;
        case 14:
            goto L_1015890d;
        case 15:
            goto L_1015891d;
        case 18:
            goto L_1015892d;
        case 17:
            ;
        case 19:
            goto L_10158940;
        case 27:
            goto L_1015896d;
        case 20:
            goto L_10158993;
        case 16:
            ;
        case 22:
            goto L_101589a7;
        case 23:
            goto L_101589c5;
        case 24:
            goto L_101589c9;
        case 26:
            goto L_101589d0;
        case 25:
            goto L_101589d7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10158836:;
E_10158836:;
    t49 = self->f_64;
    t50 = self->f_60_4;
    *out_eax = t49;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = Target_FindNearestOnLocalPositiveX(-20, 0x0u, t50, t49, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    edi = t51;
L_101589fc:;
E_101589fc:;
    if (edi == 0)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
    E_10158a03:;
        *out_eax = eax;
        t53 = ((uint32_t)CTkInputCtrl_SetTarget_P10CTkXiActorc(-28, (uintptr_t)self, (uintptr_t)((struct o_1007a600_v12 *)edi), 0u, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t54 = (*out_edx);
        *out_edx = t54;
        t55 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        if (t55 != (uintptr_t)((struct o_1007a600_v12 *)edi))
        {
            eax = t55;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t53);
        }
        else
        {
            eax = t55;
            ecx = t56;
            edx = t57;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t53);
        E_10158a1c:;
            *out_eax = eax;
            t58 = (XI_AT(-16) YmSePlayTargetCursor((struct o_10037d70_0 *)((struct o_101587f0_v273 *)ecx), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t58;
        }
    }
E_10158a21:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_1015884d:;
E_1015884d:;
    if (self->f_22 != 0u)
    {
        eax = (((uint32_t)arg1 - 1u) & 0xffffff00u) | self->f_22;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = (((uint32_t)arg1 - 1u) & 0xffffff00u) | self->f_22;
    E_10158858:;
        *out_eax = eax;
        *out_edx = in_edx;
        t47 = (XI_AT(-12) CTkInputCtrl_GetMouseTarget((struct o_10158d90_0 *)self, (*out_eax), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, out_ecx, out_edx, &pnx_callee_esi));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
        edi = t47;
    }
    goto L_101589fc;
L_10158866:;
E_10158866:;
    t45 = (XI_AT(-12) CTkInputCtrl_GetPartyTarget((uintptr_t)self, (uint32_t)arg1 - 1u, (*out_ebx), in_edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    edi = t45;
    goto L_101589fc;
L_10158874:;
E_10158874:;
    t43 = (XI_AT(-16) CTkInputCtrl_GetLRTarget((struct o_10158c40_0 *)self, 0u, (uint32_t)arg1 - 1u, (*out_ebx), (uint32_t)(*out_edi), in_edx, (*out_esi), in_fswx, out_ecx, out_edx));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    edi = t43;
    goto L_101589fc;
L_10158884:;
E_10158884:;
    t41 = (XI_AT(-16) CTkInputCtrl_GetLRTarget((struct o_10158c40_0 *)self, 1u, (uint32_t)arg1 - 1u, (*out_ebx), (uint32_t)(*out_edi), in_edx, (*out_esi), in_fswx, out_ecx, out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    edi = t41;
    goto L_101589fc;
L_10158894:;
E_10158894:;
    if ((self->f_60_1 & 4u) == 0u)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
    E_1015889e:;
        *out_eax = (uint32_t)arg1 - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t39 = (YkWndPartyList_fn_102034a0((uint32_t)arg1 - 6u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
        edi = t39;
    }
    goto L_101589fc;
L_101588b4:;
E_101588b4:;
    if ((((uint32_t)self->f_60_4 >> 8u) & 2u) == 0u)
    {
        eax = self->f_60_4;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = self->f_60_4;
    E_101588c0:;
        *out_eax = eax;
        *out_edx = in_edx;
        t37 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
        edi = t37;
    }
    goto L_101589fc;
L_101588d1:;
E_101588d1:;
    if ((self->f_60_1 & 8u) == 0u)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
    E_101588db:;
        *out_eax = (uint32_t)arg1 - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t35 = (YkWndPartyList_fn_102034a0(6u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
        edi = t35;
    }
    goto L_101589fc;
L_101588ef:;
E_101588ef:;
    if ((self->f_60_1 & 8u) == 0u)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
    E_101588f9:;
        *out_eax = (uint32_t)arg1 - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t33 = (YkWndPartyList_fn_102034a0(0xcu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
        edi = t33;
    }
    goto L_101589fc;
L_1015890d:;
E_1015890d:;
    t31 = (XI_AT(-16) CTkInputCtrl_GetShortCutTarget((struct o_10158c40_0 *)self, 1u, (uint32_t)arg1 - 1u, reg_ebp, (*out_ebx), in_edx, (*out_esi), in_fswx, out_ecx, out_edx));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    edi = t31;
    goto L_101589fc;
L_1015891d:;
E_1015891d:;
    t29 = (XI_AT(-16) CTkInputCtrl_GetShortCutTarget((struct o_10158c40_0 *)self, 0u, (uint32_t)arg1 - 1u, reg_ebp, (*out_ebx), in_edx, (*out_esi), in_fswx, out_ecx, out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    edi = t29;
    goto L_101589fc;
L_1015892d:;
E_1015892d:;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = ((XI_AT(-20) XiActor_CXiActor_FindNearestToTarget_Mode2(0x10u, 0u, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    edi = t27;
    goto L_101589fc;
L_10158940:;
E_10158940:;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_ecx = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = ((XI_AT(-20) CXiActor_FindNearestToTarget_Mode1(0x12u, 0u, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0)
    {
        eax = t20;
        edx = t22;
        edi = t20;
    }
    else
    {
        ecx = t21;
    E_10158956:;
        t23 = self->f_64;
        t24 = self->f_60_4;
        *out_eax = t24;
        *out_edx = t23;
        {
            pnx_callee_eax = (*out_eax);
            t25 = ((XI_AT(-20) CXiActor_FindNearestToTarget_Mode1(t24, t23, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        edi = t25;
    }
    goto L_101589fc;
L_1015896d:;
E_1015896d:;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = ((XI_AT(-20) CXiActor_FindNearestToTarget_Mode1(0x10u, 0u, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t15;
        edi = t14;
    }
    else
    {
        eax = t14;
    E_1015897f:;
        t16 = self->f_64;
        t17 = self->f_60_4;
        *out_eax = eax;
        *out_edx = t17;
        {
            pnx_callee_eax = (*out_eax);
            t18 = ((XI_AT(-20) CXiActor_FindNearestToTarget_Mode1(t17, t16, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
        edi = t18;
    }
    goto L_101589fc;
L_10158993:;
E_10158993:;
    t10 = self->f_64;
    t11 = self->f_60_4;
    *out_eax = t10;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-20) CXiActor_FindNearestToTarget_Mode0(t11, t10, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    edi = t12;
    goto L_101589fc;
L_101589a7:;
E_101589a7:;
    *out_edx = in_edx;
    t4 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
    E_101589b2:;
        *out_eax = eax;
        t6 = XI_CALL_AT(-8, (uintptr_t)c_10158ff0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)edx, 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = YkMyroom_fn_10123e80((*out_eax));
        eax = t9;
    }
E_101589be:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101589c5:;
E_101589c5:;
    eax = 0u;
L_101589dc:;
E_101589dc:;
    if (self->f_59 != 0u)
    {
        ecx = ((uint32_t)arg1 & 0xffffff00u) | self->f_59;
        goto L_101589ed;
    }
E_101589e3:;
    if (self->f_c4 == 0)
    {
        edx = in_edx;
        edi = 0u;
        goto L_101589fc;
    }
    ecx = self->f_c4;
L_101589ed:;
E_101589ed:;
    if (self->f_58 == 0u)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
    E_101589f4:;
        *out_edx = in_edx;
        {
            l_c = eax;
            t2 = (XI_AT(-16) TargetMenu_MoveByDirectionIf58((struct o_10158ae0_0 *)self, eax, out_ecx, out_edx));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        edi = 0u;
    }
    goto L_101589fc;
L_101589c9:;
E_101589c9:;
    eax = 1u;
    goto L_101589dc;
L_101589d0:;
E_101589d0:;
    eax = 2u;
    goto L_101589dc;
L_101589d7:;
E_101589d7:;
    eax = 3u;
    goto L_101589dc;
    return 0u;
}

#undef XiActorHandle_GetActor
#undef Target_FindNearestOnLocalPositiveX
#undef CTkInputCtrl_SetTarget_P10CTkXiActorc
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_LockTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) CTkInputCtrl_LockTarget(((a0) == 0x10158801u ? 1u : (a0) == 0x10158808u ? 2u : (a0) == 0x10158812u ? 3u : (a0) == 0x10158817u ? 4u : (a0) == 0x1015881cu ? 5u : (a0) == 0x10158823u ? 6u : (a0) == 0x1015882fu ? 7u : (a0) == 0x10158836u ? 8u : (a0) == 0x1015884du ? 9u : (a0) == 0x10158858u ? 10u : (a0) == 0x10158866u ? 11u : (a0) == 0x10158874u ? 12u : (a0) == 0x10158884u ? 13u : (a0) == 0x10158894u ? 14u : (a0) == 0x1015889eu ? 15u : (a0) == 0x101588b4u ? 16u : (a0) == 0x101588c0u ? 17u : (a0) == 0x101588d1u ? 18u : (a0) == 0x101588dbu ? 19u : (a0) == 0x101588efu ? 20u : (a0) == 0x101588f9u ? 21u : (a0) == 0x1015890du ? 22u : (a0) == 0x1015891du ? 23u : (a0) == 0x1015892du ? 24u : (a0) == 0x10158940u ? 25u : (a0) == 0x10158956u ? 26u : (a0) == 0x1015896du ? 27u : (a0) == 0x1015897fu ? 28u : (a0) == 0x10158993u ? 29u : (a0) == 0x101589a7u ? 30u : (a0) == 0x101589b2u ? 31u : (a0) == 0x101589beu ? 32u : (a0) == 0x101589c5u ? 33u : (a0) == 0x101589c9u ? 34u : (a0) == 0x101589d0u ? 35u : (a0) == 0x101589d7u ? 36u : (a0) == 0x101589dcu ? 37u : (a0) == 0x101589e3u ? 38u : (a0) == 0x101589edu ? 39u : (a0) == 0x101589f4u ? 40u : (a0) == 0x101589fcu ? 41u : (a0) == 0x10158a03u ? 42u : (a0) == 0x10158a1cu ? 43u : (a0) == 0x10158a21u ? 44u : 0u), (struct o_101587f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101587f0_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
