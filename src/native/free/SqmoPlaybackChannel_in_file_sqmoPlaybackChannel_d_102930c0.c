/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102930c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_10293930.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a_10293900.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b_10293860.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c_10293720.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d_102936e0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "game_in_file_sqmoPlaybackChannel_a_10293620.h"
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqmoUtilReadChannelData_1027d300.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1027d4a0_v43 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23330 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_n23005 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_n23330 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d37;
    double d41;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10001520_v178 *t14;
    uint32_t t15;
    uint32_t t16;
    struct o_10005130_9 *t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_103bb254 *t21;
    uint32_t t22;
    struct o_102930c0_24 *t23;
    uint32_t t24;
    struct o_102930c0_v560 **t25;
    uint32_t t26;
    struct o_102930c0_v587 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t *t4;
    uintptr_t t40;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1000d400_0 **t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10001520_v178 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_102930c0_24 *t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    void *t68;
    uintptr_t t69;
    struct o_102930c0_v298 *t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    struct o_102930c0_v560 *t97;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102930d2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102930fb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029316b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029317c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_1029318c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102931e3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102931f9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10293200;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10293216;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029321d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10293233;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293295;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102932af;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932b9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932bd;
        case 16:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932c3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932d1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932e6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102932ea;
        case 20:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293305;
        case 21:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029330e;
        case 22:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10293314;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293325;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029332d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10293335;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293362;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10293371;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293381;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_10293419;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1029341e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293455;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293469;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029348e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10293493;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029349a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029349f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102934a6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102934b0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102934b5;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_102930c0_24 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102934c4;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (((struct o_1027d4a0_v43 *)arg_0x4)->f_34 == 0)
    {
        esi = (uintptr_t)((struct o_1027d4a0_v43 *)arg_0x4);
        goto L_102930fb;
    }
    eax = (uintptr_t)((struct o_1027d4a0_v43 *)arg_0x4)->f_34;
E_102930d2:;
    *(&l_30.f_4) = 0x495u;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    l_34.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bb254);
        t1 = sq_debug_printf(-56, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&g_103bb4b4);
    {
        l_34.f_0 = (uintptr_t)(&g_103b27fc);
        sq_debug_printf(-60, (uintptr_t)(&g_103bb4b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb4b4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102930fb:;
E_102930fb:;
    t4 = ((struct o_102930c0_v291 *)esi)->f_4c;
    *(&l_30.f_4) = (uintptr_t)t4;
    t5 = ((struct o_102930c0_v291 *)esi)->f_1c;
    l_30.f_0 = t5;
    t6 = ((struct o_102930c0_v291 *)esi)->f_24;
    l_34.f_0 = t6;
    t7 = ((struct o_102930c0_v291 *)esi)->f_2c;
    l_38.f_0 = (uintptr_t)t7;
    *out_eax = (uintptr_t)t7;
    *out_ecx = t5;
    *out_edx = t6;
    t8 = ((XI_AT(-60) sqmoUtilReadChannelData((void *)(*out_ecx), t4, t5, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)t7, t6, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_3c.f_0 = 0x4a5u;
    l_40.f_0 = (uintptr_t)(&g_103bb254);
    t11 = ((struct o_102930c0_v291 *)esi)->f_1c;
    l_10.f_0 = t11;
    t12 = (uint32_t)((struct o_102930c0_v291 *)esi)->f_24 * 4u;
    l_44.f_0 = t12;
    l_48.f_0 = 1u;
    *out_ecx = t9;
    *out_edx = t10;
    t13 = ((struct o_102930c0_v291 *)esi)->f_24;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        *(&l_30.f_4) = *(&l_30.f_4);
        l_28.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t14 = ((struct o_10001520_v178 *)(XI_AT(-76) sqMemPoolAlloc(0u, 0x4a5u, 1u, t12, (uintptr_t)(&g_103bb254), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    l_4c.f_0 = 0x4a6u;
    l_50.f_0 = (uintptr_t)(&g_103bb254);
    l_54.f_0 = t12;
    l_58.f_0 = 1u;
    *((uintptr_t *)&l_8.f_4) = (uintptr_t)t14;
    *out_ecx = t15;
    *out_edx = t16;
    {
        l_48.f_0 = 1u;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = (uintptr_t)(&g_103bb254);
        l_3c.f_0 = 0x4a5u;
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (*out_eax);
        t17 = ((struct o_10005130_9 *)(XI_AT(-92) sqMemPoolAlloc(0u, 0x4a6u, 1u, t12, (uintptr_t)(&g_103bb254), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    l_5c.f_0 = 0x4abu;
    l_60.f_0 = (uintptr_t)(&g_103bb254);
    l_64.f_0 = 4u;
    l_68.f_0 = t11;
    l_8.f_0 = (struct o_102930c0_v587 *)t17;
    *out_ecx = t18;
    *out_edx = t19;
    {
        l_58.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-108) SqMem_AllocZeroed(t11, 4u, (uintptr_t)(&g_103bb254), 0x4abu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t21 = ((struct o_103bb254 *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    ((struct o_102930c0_v291 *)esi)->f_34 = t20;
    if (((int32_t)t11) <= 0)
    {
        ecx = (uintptr_t)t21;
        ebp = t13;
        edi = t11;
        goto L_1029317c;
    }
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
    ebx = 0u;
    ebp = t13;
    edi = t11;
L_1029316b:;
E_1029316b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-44) game_in_file_sqmoPlaybackChannel_c(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102930c0_24 *)pnx_callee_eax));
    }
    t24 = (uint32_t)(*out_edx);
    t25 = ((struct o_102930c0_v406 *)esi)->f_34;
    t25[(int32_t)((uint32_t)ebx)] = (struct o_102930c0_v560 *)t23;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)edi))
    {
        eax = (uintptr_t)t23;
        ecx = (uintptr_t)t25;
        edx = t24;
        ebx = (uint32_t)ebx + 1u;
        goto L_1029316b;
    }
    ecx = (uintptr_t)t25;
L_1029317c:;
E_1029317c:;
    l_18 = 0u;
    if (((int32_t)edi) > 0)
    {
        loc_18 = 0u;
        goto L_102932bd;
    }
L_1029318c:;
E_1029318c:;
    *(&l_30.f_4) = 0x4efu;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    t69 = (uintptr_t)l_8.f_0;
    l_34.f_0 = t69;
    t70 = *(uint32_t *)&((float *)arg2)[(int32_t)((uint32_t)((struct o_102930c0_v420 *)esi)->f_1c)];
    ((struct o_102930c0_v420 *)esi)->f_30 = t70;
    *out_eax = t69;
    *out_edx = t70;
    t71 = (uint32_t)(XI_AT(-56) sqMemFree(t69, (uintptr_t)(&g_103bb254), 0x4efu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t72 = (uint32_t)(*out_edx);
    l_38.f_0 = 0x4f0u;
    l_3c.f_0 = (uintptr_t)(&g_103bb254);
    t73 = *((uintptr_t *)&l_8.f_4);
    l_40.f_0 = t73;
    *out_ecx = t73;
    t74 = (uint32_t)(XI_AT(-68) sqMemFree(t73, (uintptr_t)(&g_103bb254), 0x4f0u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t75 = (uint32_t)(*out_ecx);
    l_44.f_0 = 0x4f1u;
    l_48.f_0 = (uintptr_t)(&g_103bb254);
    t76 = ((struct o_102930c0_v420 *)esi)->f_2c;
    l_4c.f_0 = t76;
    *out_ecx = t75;
    *out_edx = t76;
    (XI_AT(-80) sqMemFree(t76, (uintptr_t)(&g_103bb254), 0x4f1u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t77 = (uint32_t)(*out_ecx);
    t78 = (uint32_t)(*out_edx);
    t79 = ((struct o_102930c0_v420 *)esi)->f_38;
    ((struct o_102930c0_v420 *)esi)->f_2c = 0u;
    if (t79 == 0)
    {
        ecx = t77;
        edx = t78;
    }
    else
    {
        eax = t79;
        ecx = t77;
        edx = t78;
    E_102931e3:;
        *(&l_30.f_4) = 0x4f9u;
        l_30.f_0 = (uintptr_t)(&g_103bb254);
        l_34.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-56) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x4f9u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t80 = (uint32_t)(*out_ecx);
        t81 = (uint32_t)(*out_edx);
        ((struct o_102930c0_v468 *)esi)->f_38 = 0u;
        ecx = t80;
        edx = t81;
    }
E_102931f9:;
    if (((struct o_102930c0_v471 *)esi)->f_3c != 0u)
    {
        eax = ((struct o_102930c0_v471 *)esi)->f_3c;
    E_10293200:;
        *(&l_30.f_4) = 0x4fau;
        l_30.f_0 = (uintptr_t)(&g_103bb254);
        l_34.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-56) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x4fau, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t82 = (uint32_t)(*out_ecx);
        t83 = (uint32_t)(*out_edx);
        ((struct o_102930c0_v471 *)esi)->f_3c = 0u;
        ecx = t82;
        edx = t83;
    }
E_10293216:;
    if (((struct o_102930c0_v486 *)esi)->f_40 != 0u)
    {
        eax = ((struct o_102930c0_v486 *)esi)->f_40;
    E_1029321d:;
        *(&l_30.f_4) = 0x4fbu;
        l_30.f_0 = (uintptr_t)(&g_103bb254);
        l_34.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-56) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x4fbu, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t84 = (uint32_t)(*out_ecx);
        t85 = (uint32_t)(*out_edx);
        ((struct o_102930c0_v486 *)esi)->f_40 = 0u;
        ecx = t84;
        edx = t85;
    }
E_10293233:;
    *(&l_30.f_4) = 0x4fdu;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    l_34.f_0 = 4u;
    t86 = ((struct o_102930c0_v501 *)esi)->f_1c;
    l_38.f_0 = t86;
    *out_eax = t86;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        pnx_callee_eax = (*out_eax);
        t87 = ((XI_AT(-60) SqMem_AllocZeroed(t86, 4u, (uintptr_t)(&g_103bb254), 0x4fdu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t88 = (uint32_t)(*out_edx);
    l_3c.f_0 = 0x4feu;
    l_40.f_0 = (uintptr_t)(&g_103bb254);
    l_44.f_0 = 4u;
    t89 = ((struct o_102930c0_v501 *)esi)->f_1c;
    l_48.f_0 = t89;
    ((struct o_102930c0_v501 *)esi)->f_38 = t87;
    *out_ecx = t89;
    {
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (*out_eax);
        t90 = ((XI_AT(-76) SqMem_AllocZeroed(t89, 4u, (uintptr_t)(&g_103bb254), 0x4feu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t91 = (*out_ecx);
    l_4c.f_0 = 0x4ffu;
    l_50.f_0 = (uintptr_t)(&g_103bb254);
    l_54.f_0 = 4u;
    t92 = ((struct o_102930c0_v501 *)esi)->f_1c;
    l_58.f_0 = t92;
    ((struct o_102930c0_v501 *)esi)->f_3c = t90;
    {
        l_48.f_0 = l_48.f_0;
        pnx_callee_eax = (*out_eax);
        t93 = ((XI_AT(-92) SqMem_AllocZeroed(t92, 4u, (uintptr_t)(&g_103bb254), 0x4ffu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    ((struct o_102930c0_v501 *)esi)->f_40 = t93;
    t94 = (uint32_t)((struct o_102930c0_v501 *)esi)->f_1c * 4u;
    t95 = ((struct o_102930c0_v501 *)esi)->f_1c;
    ((struct o_102930c0_v501 *)esi)->f_44 = t94;
    if (((int32_t)t95) <= 0)
    {
        goto L_102934c4;
    }
    ecx = 0u;
L_10293295:;
E_10293295:;
    t96 = ((struct o_102930c0_v554 *)esi)->f_34[(int32_t)((uint32_t)ecx)]->f_0;
    t97 = ((struct o_102930c0_v554 *)esi)->f_34[(int32_t)((uint32_t)ecx)];
    ((struct o_102930c0_v554 *)esi)->f_38[(int32_t)((uint32_t)ecx)] = t96;
    if (t97->f_c != 2u)
    {
        eax = t97->f_c;
        edx = (uintptr_t)t97;
    E_1029348e:;
        if (eax != 4u)
        {
        E_1029349a:;
            if (eax != 8u)
            {
            E_102934a6:;
                if (eax == 0x10u)
                {
                    eax = (uintptr_t)c_102935e0;
                }
                else
                {
                E_102934b0:;
                    eax = (uintptr_t)c_102934d0;
                }
            }
            else
            {
            E_1029349f:;
                eax = (uintptr_t)c_102935b0;
            }
        }
        else
        {
        E_10293493:;
            eax = (uintptr_t)c_10293560;
        }
    }
    else
    {
        edx = (uintptr_t)t97;
    E_102932af:;
        eax = (uintptr_t)c_102934e0;
    }
E_102934b5:;
    ((struct o_102930c0_v567 *)edx)->f_14 = eax;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_102930c0_v554 *)esi)->f_1c))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10293295;
    }
L_102934c4:;
E_102934c4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return;
L_102932b9:;
E_102932b9:;
    edi = l_10.f_0;
L_102932bd:;
E_102932bd:;
    if (((int32_t)ebp) > 0)
    {
    E_102932c3:;
        eax = 0u;
        ecx = loc_18 << 2u;
        edx = (uint32_t)edi * 4u;
    L_102932d1:;
    E_102932d1:;
        t26 = *(uint32_t *)(ecx + ((struct o_102930c0_v576 *)esi)->f_2c);
        *(uintptr_t *)((unsigned char *)(l_8.f_0) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = t26;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uint32_t)ecx + (uint32_t)edx;
            goto L_102932d1;
        }
        ecx = (uint32_t)ecx + (uint32_t)edx;
    E_102932e6:;
        edi = l_10.f_0;
    }
E_102932ea:;
    *(&l_30.f_4) = ebp;
    t27 = l_8.f_0;
    l_30.f_0 = (uintptr_t)t27;
    t28 = *((uintptr_t *)&l_8.f_4);
    l_34.f_0 = t28;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        pnx_callee_eax = (*out_eax);
        (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(t28, (uintptr_t)t27, ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    if (arg2 == 0)
    {
        ecx = t29;
    E_1029330e:;
        x0 = g_10340b78;
    }
    else
    {
    E_10293305:;
        ecx = l_18;
        x0 = (double)((float *)arg2)[(int32_t)l_18];
    }
E_10293314:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    if (!(x0 < ((double)g_1032a42c)))
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
    E_10293325:;
        arg_0x4 = 0x38d1b717u;
    }
E_1029332d:;
    l_c.f_0 = 0x14u;
    loc_c = 0x14u;
L_10293335:;
E_10293335:;
    t30 = arg_0x4;
    *(&l_30.f_4) = t30;
    l_30.f_0 = ebp;
    l_34.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step(((void *)(*out_ecx)), (*out_edx), in_fswx, (uintptr_t)(&l_8), ebp, xi_as_f32((uint32_t)t30), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    }
    t31 = (uint32_t)(*out_edx);
    l_38.f_0 = (uintptr_t)(&l_14);
    l_3c.f_0 = t30;
    l_40.f_0 = ebp;
    t32 = *((uintptr_t *)&l_8.f_4);
    l_44.f_0 = t32;
    *out_ecx = t32;
    *out_edx = t31;
    SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b((struct o_10004ed0_0 *)(&l_14), (float *)t32, in_fswx, ebp, xi_as_f32((uint32_t)t30), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    if (((int32_t)l_14) < 32)
    {
        eax = l_14;
        ecx = t33;
        edx = t34;
        goto L_10293381;
    }
    ecx = t33;
    edx = t34;
    ebx = t30;
E_10293362:;
    t35 = (uint32_t)l_c.f_0 - 1u;
    t36 = l_c.f_0;
    l_c.f_0 = t35;
    if (t36 == 1u)
    {
        eax = t35;
        goto L_1029341e;
    }
    eax = t35;
    loc_c = t35;
E_10293371:;
    d37 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_103313a0));
    arg_0x4 = xi_as_u32((float)((float)d37));
    goto L_10293335;
L_10293381:;
E_10293381:;
    *(&l_30.f_4) = ebp;
    l_30.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d(eax, ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_34.f_0 = 0x4dbu;
    l_38.f_0 = (uintptr_t)(&g_103bb254);
    l_3c.f_0 = 1u;
    l_40.f_0 = t52;
    l_c.f_0 = t52;
    {
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        t55 = ((XI_AT(-68) SqMem_AllocZeroed(t52, 1u, (uintptr_t)(&g_103bb254), 0x4dbu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    edi = (uintptr_t)t55;
    eax = 0u;
    ecx = (uint32_t)t52 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t52 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t56 = arg_0x4;
    l_44.f_0 = t56;
    l_48.f_0 = (uint32_t)((uint32_t)ebp - 1u);
    t57 = l_14;
    l_4c.f_0 = t57;
    t58 = *((uintptr_t *)&l_8.f_4);
    l_50.f_0 = t58;
    l_54.f_0 = (uintptr_t)t55;
    (XI_AT(-88) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(0u, (uintptr_t)((struct o_103bb254 *)(*out_ecx)), (uint32_t)ebp - 1u, (struct o_10293720_3 *)t55, (float *)t58, t57, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_58.f_0 = t56;
    t59 = l_14;
    l_5c.f_0 = t59;
    t60 = l_c.f_0;
    l_60.f_0 = t60;
    l_64.f_0 = (uintptr_t)t55;
    t61 = l_8.f_0->f_0;
    l_68.f_0 = t61;
    t62 = ((struct o_102930c0_v576 *)esi)->f_34[(int32_t)l_18];
    l_6c.f_0 = (uintptr_t)t62;
    *out_eax = t61;
    *out_ecx = (uintptr_t)((struct o_102930c0_v576 *)esi)->f_34;
    *out_edx = (uintptr_t)t62;
    t63 = (uintptr_t)((struct o_102930c0_v576 *)esi)->f_34;
    t64 = l_18;
    (XI_AT(-112) game_in_file_sqmoPlaybackChannel_a((void *)((struct o_102930c0_24 **)(*out_ecx)), t60, t59, t56, (struct o_10293620_4 *)t62, t55, in_df, (*out_edi), (*out_edx), xi_as_f32((uint32_t)t61), out_ecx, out_edx));
    t65 = 0u;
    t66 = (*out_ecx);
    t67 = (uint32_t)(*out_edx);
    *(&l_30.f_4) = 0x4ecu;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    l_34.f_0 = (uintptr_t)t55;
    *out_ecx = t66;
    (XI_AT(-56) sqMemFree((uintptr_t)t55, (uintptr_t)(&g_103bb254), 0x4ecu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t68 = ((void *)(*out_ecx));
    l_18 = (uint32_t)(t64 + 1u);
    if (((int32_t)(t64 + 1u)) < ((int32_t)l_10.f_0))
    {
        ecx = (uintptr_t)t68;
        loc_18 = t64 + 1u;
        goto L_102932b9;
    }
E_10293419:;
    goto L_1029318c;
L_1029341e:;
E_1029341e:;
    *(&l_30.f_4) = 0x4cbu;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bb254);
        t38 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    d41 = (double)xi_as_f32((uint32_t)arg_0x4);
    *(double *)((unsigned char *)&l_30) = (double)d41;
    l_34.f_0 = (uintptr_t)(&g_103bb480);
    *out_ebx = ebx;
    *out_ecx = t39;
    *out_edx = t40;
    {
        l_30.f_0 = (uint32_t)cow_dlo(d41);
        t42 = sq_debug_printf(-56, (uintptr_t)(&g_103bb480), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb480));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&g_103bb460);
    *out_ebx = ebx;
    *out_edx = t44;
    {
        l_34.f_0 = (uintptr_t)(&g_103bb480);
        sq_debug_printf(-60, (uintptr_t)(&g_103bb460), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb460));
    }
    t45 = (*out_edx);
    edx = t45;
    ebx = 0u;
L_10293455:;
E_10293455:;
    t46 = (struct o_1000d400_0 **)XI_NARROW(((uint32_t)ebx * 4u) + (uint32_t)((struct o_102930c0_v765 *)esi)->f_34);
    *(&l_30.f_4) = (uintptr_t)t46;
    *out_eax = ((struct o_102930c0_v765 *)esi)->f_34;
    *out_ecx = (uintptr_t)t46;
    *out_edx = edx;
    t47 = ((struct o_102930c0_v765 *)esi)->f_34;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-48) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(t46, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)edi))
    {
        edx = t50;
        ebx = (uint32_t)ebx + 1u;
        goto L_10293455;
    }
    eax = t48;
    ecx = t49;
E_10293469:;
    *(&l_30.f_4) = 0x4d0u;
    l_30.f_0 = (uintptr_t)(&g_103bb254);
    t51 = ((struct o_102930c0_v765 *)esi)->f_34;
    l_34.f_0 = t51;
    (XI_AT(-56) sqMemFree(t51, (uintptr_t)(&g_103bb254), 0x4d0u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_102930c0_v765 *)esi)->f_34 = 0u;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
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
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a14) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(((a0) == 0x102930d2u ? 1u : (a0) == 0x102930fbu ? 2u : (a0) == 0x1029316bu ? 3u : (a0) == 0x1029317cu ? 4u : (a0) == 0x1029318cu ? 5u : (a0) == 0x102931e3u ? 6u : (a0) == 0x102931f9u ? 7u : (a0) == 0x10293200u ? 8u : (a0) == 0x10293216u ? 9u : (a0) == 0x1029321du ? 10u : (a0) == 0x10293233u ? 11u : (a0) == 0x10293295u ? 12u : (a0) == 0x102932afu ? 13u : (a0) == 0x102932b9u ? 14u : (a0) == 0x102932bdu ? 15u : (a0) == 0x102932c3u ? 16u : (a0) == 0x102932d1u ? 17u : (a0) == 0x102932e6u ? 18u : (a0) == 0x102932eau ? 19u : (a0) == 0x10293305u ? 20u : (a0) == 0x1029330eu ? 21u : (a0) == 0x10293314u ? 22u : (a0) == 0x10293325u ? 23u : (a0) == 0x1029332du ? 24u : (a0) == 0x10293335u ? 25u : (a0) == 0x10293362u ? 26u : (a0) == 0x10293371u ? 27u : (a0) == 0x10293381u ? 28u : (a0) == 0x10293419u ? 29u : (a0) == 0x1029341eu ? 30u : (a0) == 0x10293455u ? 31u : (a0) == 0x10293469u ? 32u : (a0) == 0x1029348eu ? 33u : (a0) == 0x10293493u ? 34u : (a0) == 0x1029349au ? 35u : (a0) == 0x1029349fu ? 36u : (a0) == 0x102934a6u ? 37u : (a0) == 0x102934b0u ? 38u : (a0) == 0x102934b5u ? 39u : (a0) == 0x102934c4u ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1027d4a0_v43 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
