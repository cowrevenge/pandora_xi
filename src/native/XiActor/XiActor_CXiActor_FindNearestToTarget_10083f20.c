/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083f20 */
#define XI_TYPED
#include "XiActor_CXiActor_FindNearestToTarget_10083f20.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetId_10082fa0.h"
#include "XiActor_GetNext_10085270.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

struct o_1007a640_v12 *XiActor_CXiActor_FindNearestToTarget(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_59 (*(uint8_t *)(uintptr_t)(xi_my + (-89)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_1007a640_v12 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    uint8_t l_59;
    struct o_10005a40_v6653 l_58;
    struct o_1007a640_v12 *l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10003890_v392 l_4c;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d43;
    double d46;
    double d47;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_54;
    double loc_58_f;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uintptr_t t1;
    uint32_t t10;
    struct o_10014390_v530 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10014390_v530 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_1003be10_v932 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_60.f_0;
            *out_esi = l_60.f_0;
            goto E_10083f2e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_60.f_0;
            *out_esi = l_60.f_0;
            goto E_10083f34;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_60.f_0;
            *out_esi = l_60.f_0;
            goto E_10083f39;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f43;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f4c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f56;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f63;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f6d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f77;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f80;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083f95;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fa1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fab;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_10083fb1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fbb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fc8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fd8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083fdc;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083feb;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10083ff3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084003;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084007;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084011;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084015;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008401f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084023;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008402b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008402d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084037;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008403b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084041;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084044;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084048;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008404c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084050;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084055;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008405b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084060;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084062;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084064;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008407b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10084082;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008408c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1008409b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100840ac;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100840bb;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100840cb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100840d5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_58_f = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            goto E_100840d7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100840de;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100840e8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100840ea;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100840f3;
        default:
            break;
    }
    l_60.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (XI_AT(-100) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10083f2e:;
    if (eax != 0)
    {
        esi = eax;
        goto L_10083f39;
    }
E_10083f34:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((struct o_1007a640_v12 *)eax);
L_10083f39:;
E_10083f39:;
    l_64.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10083f43:;
    *out_edx = edx;
    matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t5 = (*out_edx);
    edx = t5;
E_10083f4c:;
    *out_eax = (uintptr_t)(*((struct o_1003be10_v932 **)esi));
    *out_edx = edx;
    t6 = *((struct o_1003be10_v932 **)esi);
    t7 = XI_CALL_AT(-100, (uintptr_t)t6->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003be10_v932 **)esi), (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10083f56:;
    t9 = ((struct o_10005a40_v7208 *)eax)->f_4;
    l_68.f_0 = t9;
    *out_eax = (uintptr_t)((struct o_10005a40_v7208 *)eax);
    t10 = (XI_AT(-108) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t9), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t10;
E_10083f63:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)esi));
    t11 = *((struct o_10014390_v530 **)esi);
    t12 = XI_CALL_AT(-100, (uintptr_t)(*(uint32_t *)((unsigned char *)t11 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10083f6d:;
    l_68.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t14 = Mat4_SetRow3((struct o_10027cd0_0 *)(&l_40), (struct o_1000f790_1 *)eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10083f77:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (uint32_t)(XI_AT(-104) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax));
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_10083f80:;
    l_54 = 0;
    *(uint32_t *)&l_58.f_0 = 0x451c4000u;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t19 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t20 = (uint32_t)(*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10083f95:;
    l_50.f_0 = eax;
    *out_eax = eax;
    t22 = ((struct o_1002c990_v205 *)esi)->f_70;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t23 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    edi = t22;
E_10083fa1:;
    if (eax == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        esi = eax;
    E_10083fab:;
        l_68.f_0 = in_ebx;
        l_6c.f_0 = in_ebp;
        ebx = in_ebx;
        loc_68 = in_ebx;
        loc_6c = in_ebp;
    L_10083fb1:;
    E_10083fb1:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10083f20_v491 *)esi)->f_70;
        t25 = (uintptr_t)((struct o_10083f20_v491 *)esi)->f_70;
        {
            pnx_callee_eax = (*out_eax);
            t26 = (XiActor_GetId((struct o_10082fa0_0 *)((struct o_10083f20_v491 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_10083fbb:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (XiActor_GetId((struct o_10082fa0_0 *)((struct o_10083f20_v505 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t30 = (*out_edx);
        edx = t30;
        ebx = ((uint32_t)ebx & 0xffffff00u) | (((uint32_t)eax & 0xff000000u) == 0u);
        eax = t29;
    E_10083fc8:;
        l_59 = (uint8_t)(((uint32_t)eax & 0xff000000u) != 0u);
        if (((struct o_10083f20_v514 *)edi) == 0)
        {
            eax = (uint32_t)eax & 0xffffff00u;
        }
        else
        {
            eax = (uint32_t)eax & 0xffffff00u;
        E_10083fd8:;
            if (edx != 0)
            {
            E_10083fdc:;
                if (((uint32_t)((struct o_10083f20_v514 *)edi)->f_1d0 & 0x400u) == 0u)
                {
                    eax = 0x400u;
                    ecx = ((struct o_10083f20_v514 *)edi)->f_1d0;
                    goto L_10084007;
                }
                ecx = ((struct o_10083f20_v514 *)edi)->f_1d0;
            E_10083feb:;
                if ((((struct o_10083430_v361 *)edx)->f_1d0 & 0x400u) == 0u)
                {
                    eax = 0x400u;
                    goto L_10084007;
                }
            E_10083ff3:;
                if (((struct o_10083f20_v514 *)edi)->f_1ff != ((struct o_10076ff0_v2110 *)edx)->f_1ff)
                {
                    eax = ((struct o_10083f20_v514 *)edi)->f_1ff | 0x400u;
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10076ff0_v2110 *)edx)->f_1ff;
                    goto L_10084007;
                }
                eax = ((struct o_10083f20_v514 *)edi)->f_1ff | 0x400u;
            E_10084003:;
                eax = (uint32_t)eax & 0xffffff00u;
            }
        }
    L_10084048:;
    E_10084048:;
        if (arg3 != 0u)
        {
            goto L_10084050;
        }
    E_1008404c:;
        zf = ((uint8_t)ebx) == 0u;
    L_10084062:;
    E_10084062:;
        if (zf)
        {
            loc_58_f = (double)l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            goto L_100840d7;
        }
    L_10084064:;
    E_10084064:;
        l_70.f_0 = 1u;
        l_74.f_0 = arg2;
        l_78.f_0 = arg1;
        t35 = l_50.f_0;
        l_7c.f_0 = t35;
        l_80.f_0 = esi;
        *out_eax = t35;
        *out_edx = arg1;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (XI_AT(-132) CXiActor_ComputeDrawState(0u, arg2, 1u, t35, arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    E_1008407b:;
        if (((uint8_t)eax) == 0u)
        {
            loc_58_f = (double)l_58.f_0;
            loc_54 = (uintptr_t)l_54;
        }
        else
        {
        E_10084082:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)esi));
            t38 = *((struct o_10014390_v530 **)esi);
            t39 = XI_CALL_AT(-108, (uintptr_t)(*(uint32_t *)((unsigned char *)t38 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        E_1008408c:;
            l_70.f_0 = eax;
            l_74.f_0 = (uintptr_t)(&l_4c);
            *out_eax = (uintptr_t)(&l_4c);
            *out_edx = edx;
            t41 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_4c, (struct o_10003890_v392 *)eax, pnx_st, pnx_top, pnx_fcw, out_edx);
            t42 = (*out_edx);
            eax = t41;
            edx = t42;
        E_1008409b:;
            d43 = (double)l_4c.f_0;
            if (d43 < ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                loc_58_f = (double)l_58.f_0;
                loc_54 = (uintptr_t)l_54;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            E_100840ac:;
                l_70.f_0 = (uintptr_t)(&l_4c);
                l_74.f_0 = (uintptr_t)(&l_4c);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_4c);
                t44 = sceVu0InnerProduct(&l_4c, &l_4c, pnx_st, pnx_top, pnx_fcw);
                t45 = (*out_edx);
                d46 = xi_fpop(pnx_st, pnx_top);
                eax = t44;
                edx = t45;
                x0 = d46;
            E_100840bb:;
                d47 = (double)l_58.f_0;
                if (!(x0 < d47))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d47, (*pnx_top), 1u, in_fswx));
                E_100840d5:;
                    loc_58_f = (double)l_58.f_0;
                    loc_54 = (uintptr_t)l_54;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d47, (*pnx_top), 1u, in_fswx));
                E_100840cb:;
                    l_58.f_0 = (float)((float)((double)((float)x0)));
                    l_54 = ((struct o_1007a640_v12 *)esi);
                    loc_58_f = (double)((float)x0);
                    loc_54 = (uintptr_t)((struct o_1007a640_v12 *)esi);
                }
            }
        }
    L_100840d7:;
    E_100840d7:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t48 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
    E_100840de:;
        if (eax != 0)
        {
            esi = eax;
            loc_68 = l_68.f_0;
            loc_6c = l_6c.f_0;
            goto L_10083fb1;
        }
    E_100840e8:;
        ebx = l_68.f_0;
        ebp = l_6c.f_0;
    }
E_100840ea:;
    MathVector_Nop();
E_100840f3:;
    *out_ebx = ebx;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = ebp;
    return l_54;
L_10084007:;
E_10084007:;
    if (((struct o_10083f20_v514 *)edi)->f_1ff < 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10083f20_v514 *)edi)->f_1ff;
        goto L_1008402d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10083f20_v514 *)edi)->f_1ff;
E_10084011:;
    if (((uint8_t)eax) > 9u)
    {
        goto L_1008402d;
    }
E_10084015:;
    if (((struct o_10076ff0_v2110 *)edx)->f_1ff < 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ff0_v2110 *)edx)->f_1ff;
        goto L_1008402d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ff0_v2110 *)edx)->f_1ff;
E_1008401f:;
    if (((uint8_t)eax) > 9u)
    {
        goto L_1008402d;
    }
E_10084023:;
    l_70.f_0 = edx;
    *out_edx = edx;
    t31 = Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)((struct o_10083f20_v514 *)edi), (struct o_1008e8d0_1 *)edx, eax);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_1008402b:;
L_10084044:;
E_10084044:;
    goto L_10084048;
L_1008402d:;
E_1008402d:;
    if (((struct o_10076ff0_v1707 *)edx)->f_210 == 0u)
    {
        goto L_1008403b;
    }
E_10084037:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10084048;
L_1008403b:;
E_1008403b:;
    l_70.f_0 = edx;
    *out_edx = edx;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        t33 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)edx, eax);
    }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_10084041:;
    goto L_10084044;
L_10084050:;
E_10084050:;
    if (arg3 != 1u)
    {
        goto L_1008405b;
    }
E_10084055:;
    eax = ((uint32_t)eax & 0xffffff00u) | l_59;
L_10084060:;
E_10084060:;
    zf = ((uint8_t)eax) == 0u;
    goto L_10084062;
L_1008405b:;
E_1008405b:;
    if (arg3 != 2u)
    {
        goto L_10084064;
    }
    goto L_10084060;
    return 0;
}

#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_59
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_FindNearestToTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) XiActor_CXiActor_FindNearestToTarget(((a0) == 0x10083f2eu ? 1u : (a0) == 0x10083f34u ? 2u : (a0) == 0x10083f39u ? 3u : (a0) == 0x10083f43u ? 4u : (a0) == 0x10083f4cu ? 5u : (a0) == 0x10083f56u ? 6u : (a0) == 0x10083f63u ? 7u : (a0) == 0x10083f6du ? 8u : (a0) == 0x10083f77u ? 9u : (a0) == 0x10083f80u ? 10u : (a0) == 0x10083f95u ? 11u : (a0) == 0x10083fa1u ? 12u : (a0) == 0x10083fabu ? 13u : (a0) == 0x10083fb1u ? 14u : (a0) == 0x10083fbbu ? 15u : (a0) == 0x10083fc8u ? 16u : (a0) == 0x10083fd8u ? 17u : (a0) == 0x10083fdcu ? 18u : (a0) == 0x10083febu ? 19u : (a0) == 0x10083ff3u ? 20u : (a0) == 0x10084003u ? 21u : (a0) == 0x10084007u ? 22u : (a0) == 0x10084011u ? 23u : (a0) == 0x10084015u ? 24u : (a0) == 0x1008401fu ? 25u : (a0) == 0x10084023u ? 26u : (a0) == 0x1008402bu ? 27u : (a0) == 0x1008402du ? 28u : (a0) == 0x10084037u ? 29u : (a0) == 0x1008403bu ? 30u : (a0) == 0x10084041u ? 31u : (a0) == 0x10084044u ? 32u : (a0) == 0x10084048u ? 33u : (a0) == 0x1008404cu ? 34u : (a0) == 0x10084050u ? 35u : (a0) == 0x10084055u ? 36u : (a0) == 0x1008405bu ? 37u : (a0) == 0x10084060u ? 38u : (a0) == 0x10084062u ? 39u : (a0) == 0x10084064u ? 40u : (a0) == 0x1008407bu ? 41u : (a0) == 0x10084082u ? 42u : (a0) == 0x1008408cu ? 43u : (a0) == 0x1008409bu ? 44u : (a0) == 0x100840acu ? 45u : (a0) == 0x100840bbu ? 46u : (a0) == 0x100840cbu ? 47u : (a0) == 0x100840d5u ? 48u : (a0) == 0x100840d7u ? 49u : (a0) == 0x100840deu ? 50u : (a0) == 0x100840e8u ? 51u : (a0) == 0x100840eau ? 52u : (a0) == 0x100840f3u ? 53u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
