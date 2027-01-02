/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008abe0 */
#define XI_TYPED
#include "CliLocalTask_1008abe0.h"
#include "CMoTask_CreateMode1_10035d90.h"
#include "CMoTask_CreateMode2_10035d40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CliLocalTask_shared_step_10097bc0.h"
#include "YmCameraManager_GetCameraPos_100215c0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CliLocalTask(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_1008abe0_9 *machine_ebp, struct o_1008abe0_10 *machine_edi, struct o_1008abe0_11 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d52;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1008abe0_v166 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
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
    struct o_10021680_3 *t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1008abe0_v193 *t30;
    uint32_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008abfc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac0d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac1b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac22;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac29;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac37;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ac3e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008acae;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008acbb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008acc7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008accf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ace5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad24;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad3c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad4e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad7e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad8d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ad99;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ada5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008add1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008adef;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008adfb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ae1a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ae39;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ae53;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008ae5f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008aea0;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_1008abe0_v166 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_1047d3f0 != 0)
    {
        ecx = t2;
        edx = t3;
        ebp = (uintptr_t)t1->f_a0;
        edi = (uintptr_t)t1;
        goto L_1008ac0d;
    }
    eax = g_1047d3f0;
E_1008abfc:;
    g_10482f1e = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1008ac0d:;
E_1008ac0d:;
    if (((uint32_t)((int8_t)g_10482f1e)) == 1u)
    {
        eax = ((uint32_t)((int8_t)g_10482f1e)) - 1u;
        goto L_1008ae5f;
    }
    eax = ((uint32_t)((int8_t)g_10482f1e)) - 1u;
E_1008ac1b:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1008ae39;
    }
    eax = (uint32_t)eax - 1u;
E_1008ac22:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1008ae1a;
    }
    eax = (uint32_t)eax - 1u;
E_1008ac29:;
    if ((((uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3))))) - 1u) > 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)));
        ecx = ((uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3))))) - 1u;
        goto L_1008acae;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)));
    ecx = ((uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3))))) - 1u;
E_1008ac37:;
    switch ((uint32_t)ecx)
    {
        case 3:
            goto L_1008ac3e;
        case 0:
            goto L_1008ad3c;
        case 1:
            goto L_1008add1;
        case 2:
            goto L_1008adfb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008ac3e:;
E_1008ac3e:;
    t27 = g_104568fc;
    *((uint32_t *)&g_1035af40.p_8) = 0u;
    *((uint32_t *)&g_1035af40.p_4) = 0u;
    g_1035af40.f_0 = 0u;
    (XI_AT(-24) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_10001520_v99 *)t27)->f_50, (uintptr_t)(&((struct o_1008abe0_v183 *)edi)->p_4), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t28 = ((struct o_1008abe0_v183 *)edi)->f_a0;
    *out_ebx = 0u;
    *out_eax = g_104568fc;
    *out_edx = (uintptr_t)t28;
    t29 = g_104568fc;
    t30 = ((struct o_10001520_v99 *)g_104568fc)->f_50;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-28) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t30, (uintptr_t)(&g_1035af40), t28, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (struct o_10021680_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    g_104804c8 = 0x3cu;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = (XI_AT(-40) YmScheduler_LoadAndExecute(0u, 0x3cu, 0x78b8u, 0x30696466u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)2u;
    eax = ((uint32_t)t34 & 0xffffff00u) | 2u;
    ecx = (uintptr_t)t35;
    edx = t36;
L_1008acae:;
E_1008acae:;
    if ((*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1))) != 1u)
    {
        goto L_1008aea0;
    }
E_1008acbb:;
    if (g_10482f1e != 0u)
    {
        goto L_1008aea0;
    }
E_1008acc7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008aea0;
    }
E_1008accf:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t37 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (t37 == 0)
    {
        eax = t37;
        goto L_1008aea0;
    }
    ecx = t38;
    edx = t39;
    esi = t37;
E_1008ace5:;
    t40 = g_10485f98;
    ((struct o_1008abe0_v244 *)esi)->f_4 = t40;
    *out_ecx = ecx;
    t41 = CliLocalTask_shared_step(0u, t40, (*out_ecx), edx, 0u, t40, edx);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ((struct o_1008abe0_v244 *)esi)->f_16 = (uint8_t)((uint8_t)t41);
    t44 = *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 2));
    ((struct o_1008abe0_v244 *)esi)->f_17 = (uint8_t)((uint8_t)t44);
    t45 = enQueSet((struct o_100ddd20_0 *)((struct o_1008abe0_v244 *)esi), 0x18u, 0u, out_edx);
    *((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)) = (uint8_t)2u;
    if (!((((struct o_1008abe0_v260 *)edi)->f_120 >> 9u) & 1u))
    {
        eax = t45;
        goto L_1008aea0;
    }
    edx = ((struct o_1008abe0_v260 *)edi)->f_120 >> 9u;
E_1008ad24:;
    *out_eax = g_104568fc;
    t46 = g_104568fc;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-28) YmCameraManager_GetCameraPos(0u, (struct o_100215c0_1 *)((struct o_10001520_v99 *)t46)->f_50, (struct o_1001d000_1 *)(&g_1035af40), ((struct o_100215c0_3 *)ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_100215c0_1 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t47;
L_1008ad3c:;
E_1008ad3c:;
    if (!((((struct o_1008abe0_v260 *)edi)->f_120 >> 9u) & 1u))
    {
        goto L_1008aea0;
    }
    ecx = ((struct o_1008abe0_v260 *)edi)->f_120 >> 9u;
E_1008ad4e:;
    g_104804c3 = (uint8_t)1u;
    *out_eax = eax;
    *out_ecx = ecx;
    t13 = (XI_AT(-24) YmSoundElem_SetZoneVolume((*out_eax), edx, 0x3f800000u, &pnx_callee_eax, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-32) CMoTask_CreateMode2(0u, 0x3f800000u, 0x1eu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-40) CMoTask_CreateMode1(0u, 0x3f800000u, 0x1eu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (ebp == 0)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1008ada5;
    }
    eax = t19;
E_1008ad7e:;
    *out_eax = eax;
    *out_edx = ((struct o_100215c0_3 *)ebp)->f_0;
    t22 = ((struct o_100215c0_3 *)ebp)->f_0;
    t23 = XI_CALL_AT(-16, (uintptr_t)((struct o_100215c0_v66 *)t22)->a_0[3].f_34_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100215c0_3 *)ebp), (uintptr_t)0u, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_1008ada5;
    }
    eax = t23;
E_1008ad8d:;
    if (g_10482f45 == 0u)
    {
        goto L_1008aea0;
    }
E_1008ad99:;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1008ada5:;
E_1008ada5:;
    g_104804c8 = 0x3cu;
    *out_eax = eax;
    t26 = (XI_AT(-40) YmScheduler_LoadAndExecute(0u, 0x3cu, 0x78b8u, 0x30696466u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t26;
L_1008add1:;
E_1008add1:;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = g_104804c8 - (uint32_t)t10;
    t12 = g_104804c8;
    g_104804c8 = t11;
    if (((int32_t)(t12 - (uint32_t)t10)) >= 0)
    {
        eax = t10;
        goto L_1008aea0;
    }
    eax = t10;
E_1008adef:;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1008adfb:;
E_1008adfb:;
    *out_eax = eax;
    t5 = (XI_AT(-36) YmScheduler_LoadAndKill(0u, 0x78b8u, 0x30696466u, 0u, &pnx_callee_eax, out_ecx));
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t5;
L_1008ae1a:;
E_1008ae1a:;
    *out_eax = eax;
    t48 = (XI_AT(-36) YmScheduler_LoadAndKill(0u, 0x78b8u, 0x306f6466u, 0u, &pnx_callee_eax, out_ecx));
    g_10482f1e = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t48;
L_1008ae39:;
E_1008ae39:;
    *out_ecx = ecx;
    *out_edx = edx;
    t49 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    d52 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d52);
    t53 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t54 = g_1047d69c - (uint32_t)t53;
    t55 = g_1047d69c;
    g_1047d69c = t54;
    if (((int32_t)(t55 - (uint32_t)t53)) >= 0)
    {
        eax = t53;
        goto L_1008aea0;
    }
    eax = t53;
E_1008ae53:;
    g_10482f1e = (uint8_t)3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1008ae5f:;
E_1008ae5f:;
    *out_eax = eax;
    *out_ecx = ecx;
    t56 = (XI_AT(-24) YmSoundElem_SetZoneVolume((*out_eax), edx, 0x3f800000u, &pnx_callee_eax, out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_ecx = t57;
    *out_edx = t58;
    {
        pnx_callee_eax = (*out_eax);
        t59 = (XI_AT(-32) CMoTask_CreateMode2(0u, 0u, 0x1eu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_ecx = t60;
    *out_edx = t61;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (XI_AT(-40) CMoTask_CreateMode1(0u, 0u, 0x1eu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    g_1047d69c = 0x3cu;
    t65 = (XI_AT(-60) YmScheduler_LoadAndExecute(0u, 0x3cu, 0x78b8u, 0x306f6466u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    g_10482f1e = (uint8_t)2u;
    eax = t65;
L_1008aea0:;
E_1008aea0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CliLocalTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CliLocalTask(((a0) == 0x1008abfcu ? 1u : (a0) == 0x1008ac0du ? 2u : (a0) == 0x1008ac1bu ? 3u : (a0) == 0x1008ac22u ? 4u : (a0) == 0x1008ac29u ? 5u : (a0) == 0x1008ac37u ? 6u : (a0) == 0x1008ac3eu ? 7u : (a0) == 0x1008acaeu ? 8u : (a0) == 0x1008acbbu ? 9u : (a0) == 0x1008acc7u ? 10u : (a0) == 0x1008accfu ? 11u : (a0) == 0x1008ace5u ? 12u : (a0) == 0x1008ad24u ? 13u : (a0) == 0x1008ad3cu ? 14u : (a0) == 0x1008ad4eu ? 15u : (a0) == 0x1008ad7eu ? 16u : (a0) == 0x1008ad8du ? 17u : (a0) == 0x1008ad99u ? 18u : (a0) == 0x1008ada5u ? 19u : (a0) == 0x1008add1u ? 20u : (a0) == 0x1008adefu ? 21u : (a0) == 0x1008adfbu ? 22u : (a0) == 0x1008ae1au ? 23u : (a0) == 0x1008ae39u ? 24u : (a0) == 0x1008ae53u ? 25u : (a0) == 0x1008ae5fu ? 26u : (a0) == 0x1008aea0u ? 27u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1008abe0_9 *)(uintptr_t)(a9), (struct o_1008abe0_10 *)(uintptr_t)(a10), (struct o_1008abe0_11 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
