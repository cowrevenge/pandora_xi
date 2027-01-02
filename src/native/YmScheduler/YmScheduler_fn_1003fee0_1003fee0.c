/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fee0 */
#define XI_TYPED
#include "YmScheduler_fn_1003fee0_1003fee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"
#include "TexRef_ResolveByName_10075520.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"
#include "YmScheduler_fn_1003fda0_1003fda0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmScheduler_fn_1003fee0(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10003710_v59 l_18;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d33;
    double d34;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uint32_t t1;
    uintptr_t t10;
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
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1003fef2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003ff04;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003ff0e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003ff15;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003ff23;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ff2a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1003ff37;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1003ff48;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003ff5a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1003ff5c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ff63;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003ff85;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003ff94;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffa1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffab;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffb2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffbc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffc3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffcd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffd4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffde;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffe5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ffef;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003fff6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040002;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10040004;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040006;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10040017;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004001e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10040033;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004003b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040040;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040058;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004005f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10040065;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040067;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004006f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004007c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040083;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400a3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400ae;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400b6;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400bb;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400ed;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400f2;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400fa;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100400ff;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10040107;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_1004010c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10040113;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10040118;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040130;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10040138;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004013f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040146;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004014d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040153;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040162;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004016a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040171;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040175;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040192;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040197;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004019e;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100401a5;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100401ac;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_100401b5;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    t1 = ((struct o_1003fee0_1 *)self)->f_32_2;
    if ((t1 & 0x8080u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = (uint32_t)in_edi;
        loc_30 = in_ebx;
    }
    else
    {
    E_1003fef2:;
        l_34.f_0 = in_ebp;
        t2 = ((uint32_t)in_ebp & 0xffff0000u) | ((struct o_1003fee0_1 *)self)->f_30_2;
        l_38.f_0 = in_esi;
        l_3c.f_0 = in_edi;
        if (((uint32_t)t2 & 0xfu) == 6u)
        {
            eax = (uint32_t)t2 & 0xfu;
            ebp = t2;
            goto L_1003ff0e;
        }
        eax = (uint32_t)t2 & 0xfu;
        ebp = t2;
    E_1003ff04:;
        if (((uint16_t)eax) != 5u)
        {
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            goto L_10040017;
        }
    L_1003ff0e:;
    E_1003ff0e:;
        if (((struct o_1003fee0_1 *)self)->f_34_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003fee0_1 *)self)->f_34_1;
        E_1003ff5a:;
            edx = in_edx;
            ebp = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        L_1003ff5c:;
        E_1003ff5c:;
            {
                pnx_callee_eax = eax;
                *out_edx = edx;
                pnx_callee_esi = (*out_esi);
                t5 = (YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            eax = t5;
        E_1003ff63:;
            esi = (uint32_t)eax + (uint32_t)ebp;
            edi = (uintptr_t)(&l_24);
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_40.f_0 = (uintptr_t)(&l_18);
            *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            *out_edx = (uintptr_t)(&l_18);
            t6 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t7 = g_1047cf7c;
            t8 = XI_CALL_AT(-60, (uintptr_t)((struct o_100364e0_v203 *)t6)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 1u, (uintptr_t)(&l_18));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            d11 = xi_fpop(pnx_st, pnx_top);
            eax = t8;
            ecx = t9;
            edx = t10;
            x0 = d11;
        E_1003ff85:;
            if ((xi_fsw(x0, (double)g_10329990, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 1u, in_fswx) & 0x4100u;
                goto L_10040004;
            }
            eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1003ff94:;
            if (x0 < ((double)g_1032a378))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, in_fswx));
                goto L_10040006;
            }
        E_1003ffa1:;
            t12 = l_24.f_0;
            l_40.f_0 = t12;
            *out_eax = t12;
            *out_edx = edx;
            t13 = Occlusion_IsFloatClassAccepted_1006ca20(t12, out_ecx, out_edx);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        E_1003ffab:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040006;
            }
        E_1003ffb2:;
            t15 = l_20.f_0;
            l_40.f_0 = t15;
            *out_eax = eax;
            *out_ecx = t15;
            *out_edx = edx;
            t16 = Occlusion_IsFloatClassAccepted_1006ca20(t15, out_ecx, out_edx);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        E_1003ffbc:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040006;
            }
        E_1003ffc3:;
            t19 = l_1c.f_0;
            l_40.f_0 = t19;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t19;
            t20 = Occlusion_IsFloatClassAccepted_1006ca20(t19, out_ecx, out_edx);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        E_1003ffcd:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040006;
            }
        E_1003ffd4:;
            t23 = l_8.f_0;
            l_40.f_0 = t23;
            *out_eax = t23;
            *out_edx = edx;
            t24 = Occlusion_IsFloatClassAccepted_1006ca20(t23, out_ecx, out_edx);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        E_1003ffde:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040006;
            }
        E_1003ffe5:;
            t26 = l_4.f_0;
            l_40.f_0 = t26;
            *out_eax = eax;
            *out_edx = edx;
            t27 = Occlusion_IsFloatClassAccepted_1006ca20(t26, out_ecx, out_edx);
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        E_1003ffef:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040006;
            }
        E_1003fff6:;
            if (((int32_t)((uint32_t)ebp + 0x24u)) < 108)
            {
                ebp = (uint32_t)ebp + 0x24u;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
                goto L_1003ff5c;
            }
        E_10040002:;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003fee0_1 *)self)->f_34_1;
        E_1003ff15:;
            if (((int32_t)((uint8_t)eax)) <= 0)
            {
                edi = 0u;
                loc_30 = in_ebx;
                loc_34 = in_ebp;
                loc_38 = in_esi;
                loc_3c = in_edi;
            }
            else
            {
                esi = (uint8_t)eax;
            E_1003ff23:;
                *out_eax = eax;
                *out_edx = 0u;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (YmScheduler_fn_1003fce0(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
                edi = 0u;
            L_1003ff2a:;
            E_1003ff2a:;
                if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)((uint32_t)esi)))
                {
                    edi = (uint32_t)edi + ((uint16_t *)eax)[(int32_t)((uint32_t)edx)];
                    edx = (uint32_t)edx + 1u;
                    goto L_1003ff2a;
                }
                edi = (uint32_t)edi + ((uint16_t *)eax)[(int32_t)((uint32_t)edx)];
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
            }
        E_1003ff37:;
            if (((int32_t)edi) <= ((int32_t)(((struct o_1003fee0_1 *)self)->f_36_2 * 3u)))
            {
                eax = ((struct o_1003fee0_1 *)self)->f_36_2;
                edx = ((struct o_1003fee0_1 *)self)->f_36_2 * 3u;
            }
            else
            {
                eax = ((struct o_1003fee0_1 *)self)->f_36_2;
                edx = ((struct o_1003fee0_1 *)self)->f_36_2 * 3u;
            E_1003ff48:;
                ((struct o_1003fee0_1 *)self)->f_30_2 = (uint16_t)(((uint32_t)ebp & 0xfff7u) | 7u);
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
            }
        }
    L_10040017:;
    E_10040017:;
        t30 = YmScheduler_fn_1003fda0((struct o_1003fda0_0 *)self, eax, in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        d33 = xi_fpop(pnx_st, pnx_top);
        eax = t30;
        ecx = t31;
        edx = t32;
        x0 = d33;
    E_1004001e:;
        d34 = xi_fr(pnx_fcw, x0 + ((double)g_1032961c));
        if ((xi_fsw(d34, (double)g_1032ad18, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d34, (double)g_1032ad18, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d34;
        }
        else
        {
            eax = xi_fsw(d34, (double)g_1032ad18, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d34;
        E_10040033:;
            x0 = (double)g_1032ad18;
        }
    E_1004003b:;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t36 = (*out_ecx);
        t37 = (uint32_t)(*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10040040:;
        ((struct o_1003fee0_1 *)self)->f_30_2 = (uint16_t)((uint16_t)((((struct o_1003fee0_1 *)self)->f_30_1 & 0xfu) ^ ((uint32_t)eax << 4u)));
        {
            pnx_callee_eax = (uint32_t)eax << 4u;
            t38 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t39 = (*out_ecx);
        t40 = (uint32_t)(*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_10040058:;
        if (((struct o_1003fee0_1 *)self)->f_34_1 != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003fee0_1 *)self)->f_34_1;
        E_1004005f:;
            if (((uint8_t)ecx) != 0u)
            {
            E_10040065:;
                esi = 0u;
                edi = eax;
            L_10040067:;
            E_10040067:;
                l_40.f_0 = self;
                *out_ebx = self;
                *out_eax = eax;
                t41 = (XI_AT(-68) TexRef_ResolveByName(edi, (struct o_100224d0_v1129 *)self, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
                eax = t41;
            E_1004006f:;
                if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)((struct o_1003fee0_1 *)self)->f_34_1))
                {
                    edx = ((struct o_1003fee0_1 *)self)->f_34_1;
                    esi = ((uint32_t)esi) + 1u;
                    edi = (uint32_t)edi + 0x10u;
                    goto L_10040067;
                }
                edx = ((struct o_1003fee0_1 *)self)->f_34_1;
            }
        }
    E_1004007c:;
        {
            pnx_callee_eax = eax;
            *out_edx = (uint32_t)edx;
            pnx_callee_esi = (*out_esi);
            t42 = (YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        t44 = (uint32_t)(*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    E_10040083:;
        l_2c.f_0 = eax;
        t45 = ((struct o_1003fee0_1 *)self)->f_36_2 * 3u;
        l_28.f_0 = t45;
        if (g_10631f24 == 0)
        {
            esi = eax;
            eax = g_10631f24;
            edi = t45;
        }
        else
        {
            esi = eax;
            edi = t45;
            loc_2c = eax;
            eax = g_10631f24;
            loc_28 = t45;
        E_100400a3:;
            if (((struct o_1002dc10_v2434 *)eax)->f_54 == 0u)
            {
                ecx = ((struct o_1002dc10_v2434 *)eax)->f_54;
            }
            else
            {
                ecx = ((struct o_1002dc10_v2434 *)eax)->f_54;
            E_100400ae:;
                if (((int32_t)edi) > 0)
                {
                E_100400b6:;
                    ebp = edi;
                    esi = (uint32_t)esi + 0x18u;
                L_100400bb:;
                E_100400bb:;
                    if ((((uint8_t)(*((uint32_t *)esi))) * 2u) <= 0xffu)
                    {
                        eax = ((*((uint32_t *)esi)) >> 0x17u) & 0x1feu;
                        ecx = ((uint8_t)(*((uint32_t *)esi))) * 2u;
                        edx = ((*((uint32_t *)esi)) >> 0xfu) & 0x1feu;
                        edi = ((*((uint32_t *)esi)) >> 7u) & 0x1feu;
                    }
                    else
                    {
                        eax = ((*((uint32_t *)esi)) >> 0x17u) & 0x1feu;
                        edx = ((*((uint32_t *)esi)) >> 0xfu) & 0x1feu;
                        edi = ((*((uint32_t *)esi)) >> 7u) & 0x1feu;
                    E_100400ed:;
                        ecx = 0xffu;
                    }
                E_100400f2:;
                    if ((uint32_t)edi > 0xffu)
                    {
                    E_100400fa:;
                        edi = 0xffu;
                    }
                E_100400ff:;
                    if ((uint32_t)edx > 0xffu)
                    {
                    E_10040107:;
                        edx = 0xffu;
                    }
                E_1004010c:;
                    if ((uint32_t)eax > 0xffu)
                    {
                    E_10040113:;
                        eax = 0xffu;
                    }
                E_10040118:;
                    t46 = ((((((uint32_t)eax << 8u) | (uint32_t)edx) << 8u) | (uint32_t)edi) << 8u) | (uint32_t)ecx;
                    ((struct o_1003fee0_v693 *)esi)->f_0 = t46;
                    if (ebp != 1u)
                    {
                        ebp = (uint32_t)ebp - 1u;
                        esi = (uintptr_t)(&((struct o_1003fee0_v693 *)esi)->p_24);
                        loc_2c = l_2c.f_0;
                        loc_28 = l_28.f_0;
                        goto L_100400bb;
                    }
                    eax = t46;
                E_10040130:;
                    esi = l_2c.f_0;
                    edi = l_28.f_0;
                }
            }
        }
    E_10040138:;
        l_40.f_0 = 0x48u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t47 = (uint32_t)(XI_AT(-68) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t48 = (uint32_t)(*out_edx);
        eax = t47;
        edx = t48;
    E_1004013f:;
        if (eax != 0)
        {
        E_10040146:;
            *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
            *out_edx = (uint32_t)edx;
            t49 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
            t50 = (*out_edx);
            eax = t49;
            edx = t50;
        E_1004014d:;
            if (eax != 0)
            {
                ebp = eax;
            E_10040153:;
                l_40.f_0 = 0u;
                l_44.f_0 = 0x152u;
                l_48.f_0 = edi;
                *out_ebp = (uintptr_t)((struct o_1003fee0_v716 *)ebp);
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_40.f_0 = 0u;
                    t51 = (XI_AT(-76) DynVB_Create((struct o_10043e50_0 *)((struct o_1003fee0_v716 *)ebp), edi, 0x152u, in_df, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
                }
                t52 = (*out_edx);
                eax = t51;
                edx = t52;
            E_10040162:;
                l_40.f_0 = edi;
                *out_eax = eax;
                *out_edx = edx;
                t53 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)ebp), edi, out_ecx);
                t54 = (*out_edx);
                eax = t53;
                edx = t54;
            E_1004016a:;
                *out_eax = eax;
                *out_edx = edx;
                t55 = (XI_AT(-64) DynVB_Lock(0u, ((struct o_1003fee0_v743 *)ebp), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
            E_10040171:;
                if (eax == 0)
                {
                E_10040197:;
                    {
                        pnx_callee_eax = eax;
                        t60 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t61 = (*out_edx);
                    eax = t60;
                    edx = t61;
                E_1004019e:;
                    ((struct o_1000d400_0 *)eax)->f_4 = 0u;
                }
                else
                {
                E_10040175:;
                    t57 = edi;
                    edi = eax;
                    ecx = ((uint32_t)t57 * 0x24u) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = ((uint32_t)t57 * 0x24u) & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    {
                        pnx_callee_eax = (uint32_t)t57 * 0x24u;
                        t58 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t59 = (*out_edx);
                    eax = t58;
                    edx = t59;
                E_10040192:;
                    ((struct o_10005a40_v7412 *)eax)->f_4 = ebp;
                }
            E_100401a5:;
                *out_eax = eax;
                t62 = DynVB_Unlock(((struct o_1003e6b0_v181 *)ebp));
                t63 = (*out_edx);
                eax = t62;
                edx = t63;
            }
        }
    E_100401ac:;
        t64 = ((struct o_1003fee0_1 *)self)->f_32_2;
        ((struct o_1003fee0_1 *)self)->f_32_2 = (uint16_t)((uint16_t)(t64 | 0x8080u));
        ebp = l_34.f_0;
        esi = l_38.f_0;
        edi = l_3c.f_0;
        loc_30 = l_30.f_0;
    }
E_100401b5:;
    *out_ebx = loc_30;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10040004:;
E_10040004:;
L_10040006:;
E_10040006:;
    t29 = ((struct o_1003fee0_1 *)self)->f_30_2;
    ((struct o_1003fee0_1 *)self)->f_30_2 = (uint16_t)((t29 & 0xfff7u) | 7u);
    edx = (t29 & 0xfff7u) | 7u;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    goto L_10040017;
    return 0u;
}

#undef free_ftol_10311c6c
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
#undef l_40
#undef l_44
#undef l_48
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003fee0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) YmScheduler_fn_1003fee0(((a0) == 0x1003fef2u ? 1u : (a0) == 0x1003ff04u ? 2u : (a0) == 0x1003ff0eu ? 3u : (a0) == 0x1003ff15u ? 4u : (a0) == 0x1003ff23u ? 5u : (a0) == 0x1003ff2au ? 6u : (a0) == 0x1003ff37u ? 7u : (a0) == 0x1003ff48u ? 8u : (a0) == 0x1003ff5au ? 9u : (a0) == 0x1003ff5cu ? 10u : (a0) == 0x1003ff63u ? 11u : (a0) == 0x1003ff85u ? 12u : (a0) == 0x1003ff94u ? 13u : (a0) == 0x1003ffa1u ? 14u : (a0) == 0x1003ffabu ? 15u : (a0) == 0x1003ffb2u ? 16u : (a0) == 0x1003ffbcu ? 17u : (a0) == 0x1003ffc3u ? 18u : (a0) == 0x1003ffcdu ? 19u : (a0) == 0x1003ffd4u ? 20u : (a0) == 0x1003ffdeu ? 21u : (a0) == 0x1003ffe5u ? 22u : (a0) == 0x1003ffefu ? 23u : (a0) == 0x1003fff6u ? 24u : (a0) == 0x10040002u ? 25u : (a0) == 0x10040004u ? 26u : (a0) == 0x10040006u ? 27u : (a0) == 0x10040017u ? 28u : (a0) == 0x1004001eu ? 29u : (a0) == 0x10040033u ? 30u : (a0) == 0x1004003bu ? 31u : (a0) == 0x10040040u ? 32u : (a0) == 0x10040058u ? 33u : (a0) == 0x1004005fu ? 34u : (a0) == 0x10040065u ? 35u : (a0) == 0x10040067u ? 36u : (a0) == 0x1004006fu ? 37u : (a0) == 0x1004007cu ? 38u : (a0) == 0x10040083u ? 39u : (a0) == 0x100400a3u ? 40u : (a0) == 0x100400aeu ? 41u : (a0) == 0x100400b6u ? 42u : (a0) == 0x100400bbu ? 43u : (a0) == 0x100400edu ? 44u : (a0) == 0x100400f2u ? 45u : (a0) == 0x100400fau ? 46u : (a0) == 0x100400ffu ? 47u : (a0) == 0x10040107u ? 48u : (a0) == 0x1004010cu ? 49u : (a0) == 0x10040113u ? 50u : (a0) == 0x10040118u ? 51u : (a0) == 0x10040130u ? 52u : (a0) == 0x10040138u ? 53u : (a0) == 0x1004013fu ? 54u : (a0) == 0x10040146u ? 55u : (a0) == 0x1004014du ? 56u : (a0) == 0x10040153u ? 57u : (a0) == 0x10040162u ? 58u : (a0) == 0x1004016au ? 59u : (a0) == 0x10040171u ? 60u : (a0) == 0x10040175u ? 61u : (a0) == 0x10040192u ? 62u : (a0) == 0x10040197u ? 63u : (a0) == 0x1004019eu ? 64u : (a0) == 0x100401a5u ? 65u : (a0) == 0x100401acu ? 66u : (a0) == 0x100401b5u ? 67u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
