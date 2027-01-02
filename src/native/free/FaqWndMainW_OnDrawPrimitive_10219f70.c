/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10219f70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_OnDrawPrimitive_10219f70.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtBrowser_Step_1010a2d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_10219b80.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_drawLastPage_102194a0.h"
#include "FaqWndMainW_drawNormalPage_102185d0.h"
#include "FaqWndMainW_drawQuestionPage_10218ac0.h"
#include "FaqWndMainW_onFileViewDraw_1021ad50.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"

uintptr_t FaqWndMainW_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010ea10_v1418 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_1010ea10_v1418 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10219f70_v444 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1010a420_v4 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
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
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219fc2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219fd0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219fd8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219fe2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219fec;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10219ff1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1021a02f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1021a038;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a043;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a05a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a05f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a065;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a07c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a086;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a096;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a09f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a0a7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a0b0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a0b9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a0c3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a0ca;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a103;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a109;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a116;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            goto E_1021a12e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1021a142;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1021a149;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1021a151;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1021a159;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1021a15f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a16e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a181;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1a2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1a8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1b5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1c6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1021a1d0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1dc;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1ec;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1f4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a1f9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021a209;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1021a219;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1021a222;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = *(&l_1c.a_c[1]);
            goto E_1021a229;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_38.f_0 = 0x79u;
    l_3c.f_0 = 9u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x79u, (*out_edx), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_40.f_0 = 0x7au;
    l_44.f_0 = 9u;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)(*out_ecx), 0x7au, (*out_edx), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_48.f_0 = 0x7cu;
    l_4c.f_0 = 9u;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0x7cu, (*out_edx), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_50.f_0 = 0x7du;
    l_54.f_0 = 9u;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0x7du, (*out_edx), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_58.f_0 = 0x7eu;
    l_5c.f_0 = 9u;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0x7eu, (*out_edx), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    *(&l_1c.a_c[1]) = t13;
    if ((*(struct o_n22518 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88 == 0)
    {
        eax = (*(struct o_n22518 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
        edx = t14;
        ebp = g_104e170c;
        loc_c = t13;
    }
    else
    {
        eax = (*(struct o_n22518 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
        edx = t14;
        ebp = g_104e170c;
        loc_c = t13;
    E_10219fc2:;
        ((struct o_100496f0_v2975 *)eax)->f_14 = 0u;
        ((struct o_100496f0_v2975 *)eax)->f_10 = 0x64u;
        ((struct o_100496f0_v2975 *)eax)->f_c = 0x64u;
    }
E_10219fd0:;
    if (ebp == 0)
    {
        goto L_1021a219;
    }
E_10219fd8:;
    if (((struct o_10219f70_1 *)self)->a_0[0].f_4c_2 != 0u)
    {
        goto L_1021a219;
    }
E_10219fe2:;
    if (((int32_t)((struct o_10217a40_v277 *)ebp)->f_8e8) < 0)
    {
        edi = ((struct o_10217a40_v277 *)ebp)->f_8e8;
    }
    else
    {
        edi = ((struct o_10217a40_v277 *)ebp)->f_8e8;
    E_10219fec:;
        if (((int32_t)edi) <= 3)
        {
        E_10219ff1:;
            *out_eax = eax;
            *out_edx = edx;
            t15 = (XI_AT(-56) FDtBrowser_Step((struct o_1010a2d0_0 *)((struct o_10219f70_v329 *)ebp), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ((struct o_10219f70_1 *)self)->a_0[0].f_4a_1 = (uint8_t)1u;
            ((struct o_10219f70_1 *)self)->a_0[0].f_4b_1 = (uint8_t)(((struct o_10219f70_1 *)self)->a_0[0].f_4b_1 & 0xf0u);
            ((struct o_10219f70_1 *)self)->a_0[0].f_4e_2 = (uint16_t)1u;
            ((struct o_10219f70_1 *)self)->a_0[0].f_14_2 = (uint16_t)1u;
            ((struct o_10219f70_1 *)self)->a_0[0].f_50_2 = (uint16_t)0u;
            ((struct o_10219f70_1 *)self)->f_2a0 = 0u;
            ((struct o_10219f70_1 *)self)->f_2a4 = 0u;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
            t18 = g_1066469c;
            ((struct o_10219f70_1 *)self)->a_0[0].f_20_1 = (uint8_t)0u;
            ((struct o_10219f70_1 *)self)->a_0[0].f_1c_2 = (uint16_t)((uint16_t)t18);
            eax = 1u;
            edx = t17;
            edi = t15;
            loc_c = *(&l_1c.a_c[1]);
        }
    }
E_1021a02f:;
    if (edi == 5u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_1021a12e;
    }
E_1021a038:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        eax = t19;
        edx = t20;
        goto L_1021a05a;
    }
    eax = t19;
    edx = t20;
E_1021a043:;
    *out_eax = eax;
    t21 = ((uintptr_t *)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp)));
    *out_edx = *t21;
    t22 = *t21;
    t23 = XI_CALL_AT(-52, (uintptr_t)((struct o_100083d0_v160 *)t22)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    if (t23 == 1u)
    {
        eax = t23;
        edx = t24;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_1021a12e;
    }
    eax = t23;
    edx = t24;
L_1021a05a:;
E_1021a05a:;
    if (edi != 4u)
    {
        goto L_1021a096;
    }
E_1021a05f:;
    if (((struct o_10219f70_1 *)self)->a_0[0].f_4e_2 != 0u)
    {
    E_1021a065:;
        ((struct o_10219f70_1 *)self)->a_0[0].f_14_2 = (uint16_t)1u;
        ((struct o_10219f70_1 *)self)->a_0[0].f_50_2 = (uint16_t)0u;
        ((struct o_10219f70_1 *)self)->a_0[0].f_4e_2 = (uint16_t)0u;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
        }
        else
        {
            eax = g_105781f8;
        E_1021a07c:;
            l_38.f_0 = 8u;
            *out_eax = (uintptr_t)((struct o_1013a450_3 *)eax);
            *out_edx = edx;
            t25 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 8u);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
        }
    }
E_1021a086:;
    l_38.f_0 = (uintptr_t)((struct o_102185d0_2 *)ebp);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t27 = ((XI_AT(-60) FaqWndMainW_drawNormalPage(0u, self, ((struct o_102185d0_2 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t28 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t28;
    return t27;
L_1021a096:;
E_1021a096:;
    if (edi == 1u)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_1021a229;
    }
E_1021a09f:;
    if (edi == 0)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_1021a229;
    }
E_1021a0a7:;
    if (edi == 2u)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_1021a229;
    }
E_1021a0b0:;
    if (edi == 3u)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_1021a229;
    }
E_1021a0b9:;
    if (((struct o_10219f70_1 *)self)->a_0[0].f_24_2 < 0x258u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10219f70_1 *)self)->a_0[0].f_24_2;
        goto L_1021a109;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10219f70_1 *)self)->a_0[0].f_24_2;
E_1021a0c3:;
    if (((struct o_10219f70_1 *)self)->a_0[0].f_22_2 < 3u)
    {
        goto L_1021a103;
    }
E_1021a0ca:;
    l_38.f_0 = 0x80808080u;
    l_3c.f_0 = 0u;
    t29 = *(&l_1c.a_c[1]);
    l_40.f_0 = t29;
    t30 = ((struct o_10219f70_1 *)self)->a_0[0].f_30_2 + ((struct o_10219f70_1 *)self)->a_0[0].f_36_2;
    l_44.f_0 = t30;
    t31 = ((struct o_10219f70_1 *)self)->a_0[0].f_2e_2 + ((struct o_10219f70_1 *)self)->a_0[0].f_32_2;
    l_48.f_0 = t31;
    *out_eax = t31;
    *out_edx = ((struct o_10219f70_1 *)self)->a_0[0].f_30_2;
    t32 = ((struct o_10219f70_1 *)self)->a_0[0].f_30_2;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-76) mojishadow(t31, t30, t29, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t34;
    return t33;
L_1021a103:;
E_1021a103:;
    if (((uint16_t)eax) >= 0x258u)
    {
        goto L_1021a116;
    }
L_1021a109:;
E_1021a109:;
    t37 = l_34.f_0;
    ((struct o_10219f70_1 *)self)->a_0[0].f_24_2 = (uint16_t)((uint16_t)((uint32_t)eax + 1u));
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = t37;
    *out_ebp = l_2c.f_0;
    *out_edx = edx;
    return (uint32_t)eax + 1u;
L_1021a116:;
E_1021a116:;
    ((struct o_10219f70_1 *)self)->a_0[0].f_22_2 = (uint16_t)((uint16_t)(((struct o_10219f70_1 *)self)->a_0[0].f_22_2 + 1u));
    l_38.f_0 = 0u;
    ((struct o_10219f70_1 *)self)->a_0[0].f_24_2 = (uint16_t)0u;
    *out_eax = eax;
    t35 = ((XI_AT(-60) FDtBrowser_ResetAll((struct o_1010a5f0_0 *)((struct o_10219f70_v427 *)ebp), 0u, (*out_eax), (*out_ebp), (*out_ebx), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t36 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t36;
    return t35;
L_1021a12e:;
E_1021a12e:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = ((struct o_10219f70_v444 *)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp)));
    t39 = (*out_edx);
    l_20.f_0 = (uintptr_t)t38;
    if (t38->f_14 == 0)
    {
        eax = t38->f_14;
        edx = t39;
        edi = (uintptr_t)t38;
        loc_20 = (uintptr_t)t38;
        goto L_1021a151;
    }
    eax = t38->f_14;
    edx = t39;
    edi = (uintptr_t)t38;
    loc_20 = (uintptr_t)t38;
E_1021a142:;
    if (((struct o_10005a40_v7208 *)eax)->f_4 == 0)
    {
        goto L_1021a151;
    }
    ecx = ((struct o_10005a40_v7208 *)eax)->f_4;
E_1021a149:;
    l_24.f_0 = ecx;
    edx = ecx;
    loc_24 = ecx;
L_1021a159:;
E_1021a159:;
    if (((struct o_10219f70_1 *)self)->a_0[0].f_4e_2 != 0u)
    {
    E_1021a15f:;
        ((struct o_10219f70_1 *)self)->a_0[0].f_14_2 = (uint16_t)0u;
        *out_eax = eax;
        *out_edx = edx;
        t40 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp));
        t41 = (*out_edx);
        if (t40 == 0)
        {
            edx = t41;
        }
        else
        {
            eax = t40;
            edx = t41;
        E_1021a16e:;
            *out_eax = eax;
            t42 = ((uintptr_t *)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp)));
            *out_edx = *t42;
            t43 = *t42;
            t44 = XI_CALL_AT(-52, (uintptr_t)((struct o_100083d0_v160 *)t43)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 0u);
            t45 = (*out_edx);
            if (t44 != 1u)
            {
                edx = t45;
            }
            else
            {
                eax = t44;
                edx = t45;
            E_1021a181:;
                l_38.f_0 = 0u;
                l_3c.f_0 = eax;
                l_40.f_0 = 2u;
                t46 = ((struct o_1010a510_0 *)ebp)->f_8f0;
                l_44.f_0 = (uintptr_t)t46;
                *out_eax = (uintptr_t)t46;
                *out_edx = edx;
                t47 = (XI_AT(-72) FaqWndMainW_GetCurrentNode((struct o_1010f350_0 *)(&l_1c), 0u, t46, 2u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
                t48 = (*out_edx);
                *out_edx = t48;
                {
                    *out_ecx = (uintptr_t)(&l_1c);
                    t49 = FDtHistIter_IsDone(t47, out_ecx, out_edx);
                }
                t50 = (*out_edx);
                if (((uint8_t)t49) != 0u)
                {
                    eax = t49;
                    edx = t50;
                }
                else
                {
                    eax = t49;
                    edx = t50;
                E_1021a1a2:;
                    ((struct o_10219f70_1 *)self)->a_0[0].f_14_2 = (uint16_t)1u;
                }
            E_1021a1a8:;
                *out_edx = edx;
                {
                    *out_ecx = (uintptr_t)(&l_1c);
                    FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
                }
                t51 = (*out_edx);
                edx = t51;
                edi = l_20.f_0;
            }
        }
    E_1021a1b5:;
        ((struct o_10219f70_1 *)self)->a_0[0].f_50_2 = (uint16_t)0u;
        ((struct o_10219f70_1 *)self)->a_0[0].f_4e_2 = (uint16_t)0u;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
            loc_24 = l_24.f_0;
        }
        else
        {
            eax = g_105781f8;
        E_1021a1c6:;
            l_38.f_0 = 8u;
            *out_eax = (uintptr_t)((struct o_1013a450_3 *)eax);
            t52 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 8u);
            eax = t52;
            loc_24 = l_24.f_0;
        }
    }
E_1021a1d0:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t53 = *((uintptr_t *)edi);
    t54 = XI_CALL_AT(-52, (uintptr_t)((struct o_100083d0_v160 *)t53)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t55 = (*out_edx);
    if (t54 != 1u)
    {
        edx = t55;
        goto L_1021a1ec;
    }
    eax = t54;
    edx = t55;
E_1021a1dc:;
    l_38.f_0 = ebp;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t56 = ((XI_AT(-60) FaqWndMainW_drawQuestionPage(0u, (struct o_10218ac0_1 *)self, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10218ac0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t57 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t57;
    return t56;
L_1021a151:;
E_1021a151:;
    l_24.f_0 = (uintptr_t)(&g_103d3c84);
    loc_24 = (uintptr_t)(&g_103d3c84);
    goto L_1021a159;
L_1021a1ec:;
E_1021a1ec:;
    if (l_24.f_0 == 0)
    {
        eax = l_24.f_0;
        goto L_1021a209;
    }
    eax = l_24.f_0;
E_1021a1f4:;
    if ((*((uint8_t *)eax)) != 0x23u)
    {
        goto L_1021a209;
    }
E_1021a1f9:;
    l_38.f_0 = ebp;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t58 = ((XI_AT(-60) FaqWndMainW_FaqWndMainW_drawFinalPage(0u, (struct o_10219b80_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10219b80_1 *)(*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t59;
    return t58;
L_1021a209:;
E_1021a209:;
    l_38.f_0 = (uintptr_t)((struct o_1010a4f0_0 *)ebp);
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = ((XI_AT(-60) FaqWndMainW_drawLastPage(0u, (struct o_102194a0_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_102194a0_1 *)(*out_esi), (uintptr_t)((struct o_1010a4f0_0 *)ebp), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t61 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t61;
    return t60;
L_1021a219:;
E_1021a219:;
    if (((struct o_10219f70_1 *)self)->f_34a == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
    E_1021a222:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t62 = ((XI_AT(-56) FaqWndMainW_onFileViewDraw(0u, self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
L_1021a229:;
E_1021a229:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FaqWndMainW_OnDrawPrimitive(((a0) == 0x10219fc2u ? 1u : (a0) == 0x10219fd0u ? 2u : (a0) == 0x10219fd8u ? 3u : (a0) == 0x10219fe2u ? 4u : (a0) == 0x10219fecu ? 5u : (a0) == 0x10219ff1u ? 6u : (a0) == 0x1021a02fu ? 7u : (a0) == 0x1021a038u ? 8u : (a0) == 0x1021a043u ? 9u : (a0) == 0x1021a05au ? 10u : (a0) == 0x1021a05fu ? 11u : (a0) == 0x1021a065u ? 12u : (a0) == 0x1021a07cu ? 13u : (a0) == 0x1021a086u ? 14u : (a0) == 0x1021a096u ? 15u : (a0) == 0x1021a09fu ? 16u : (a0) == 0x1021a0a7u ? 17u : (a0) == 0x1021a0b0u ? 18u : (a0) == 0x1021a0b9u ? 19u : (a0) == 0x1021a0c3u ? 20u : (a0) == 0x1021a0cau ? 21u : (a0) == 0x1021a103u ? 22u : (a0) == 0x1021a109u ? 23u : (a0) == 0x1021a116u ? 24u : (a0) == 0x1021a12eu ? 25u : (a0) == 0x1021a142u ? 26u : (a0) == 0x1021a149u ? 27u : (a0) == 0x1021a151u ? 28u : (a0) == 0x1021a159u ? 29u : (a0) == 0x1021a15fu ? 30u : (a0) == 0x1021a16eu ? 31u : (a0) == 0x1021a181u ? 32u : (a0) == 0x1021a1a2u ? 33u : (a0) == 0x1021a1a8u ? 34u : (a0) == 0x1021a1b5u ? 35u : (a0) == 0x1021a1c6u ? 36u : (a0) == 0x1021a1d0u ? 37u : (a0) == 0x1021a1dcu ? 38u : (a0) == 0x1021a1ecu ? 39u : (a0) == 0x1021a1f4u ? 40u : (a0) == 0x1021a1f9u ? 41u : (a0) == 0x1021a209u ? 42u : (a0) == 0x1021a219u ? 43u : (a0) == 0x1021a222u ? 44u : (a0) == 0x1021a229u ? 45u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
