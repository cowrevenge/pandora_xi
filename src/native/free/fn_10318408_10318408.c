/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318408 */
#define XI_TYPED
#include "fn_10318408_10318408.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_103169e0_103169e0.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_getptd_1031a04d_1031a04d.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "signal_find_exception_action_1031876e.h"

uintptr_t fn_10318408(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10318408_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10318408_12 *t1;
    struct o_10318408_14 *t10;
    struct o_10318408_14 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10005a40_v6732 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_100013c0_t3 *t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031841a;
        case 2:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318423;
        case 3:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031842f;
        case 4:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318438;
        case 5:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318441;
        case 6:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031844a;
        case 7:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031844f;
        case 8:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318454;
        case 9:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031845d;
        case 10:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031846e;
        case 11:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318485;
        case 12:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318495;
        case 13:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184a8;
        case 14:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184ab;
        case 15:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184b4;
        case 16:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184d4;
        case 17:
            in_eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184d6;
        case 18:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184e5;
        case 19:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184ea;
        case 20:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103184f3;
        case 21:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318503;
        case 22:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318509;
        case 23:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031850d;
        case 24:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318512;
        case 25:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318517;
        case 26:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031851a;
        case 27:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318528;
        case 28:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031853e;
        case 29:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031854c;
        case 30:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318551;
        case 31:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031855f;
        case 32:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031856d;
        case 33:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031857b;
        case 34:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031857e;
        case 35:
            eax = (uintptr_t)((struct o_10318408_14 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10318586;
        default:
            break;
    }
    if (arg2 == 4u)
    {
        eax = (uint32_t)in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1031853e;
    }
E_1031841a:;
    if (arg2 == 3u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1031853e;
    }
E_10318423:;
    if (arg1 == 2u)
    {
        goto L_103184d6;
    }
E_1031842f:;
    if (arg1 == 0x15u)
    {
        goto L_103184d6;
    }
E_10318438:;
    if (arg1 == 0x16u)
    {
        goto L_103184d6;
    }
E_10318441:;
    if (arg1 == 0xfu)
    {
        goto L_103184d6;
    }
E_1031844a:;
    if (arg1 == 8u)
    {
        goto L_1031845d;
    }
E_1031844f:;
    if (arg1 == 4u)
    {
        goto L_1031845d;
    }
E_10318454:;
    if (arg1 != 0xbu)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1031853e;
    }
L_1031845d:;
E_1031845d:;
    *out_eax = in_eax;
    t1 = ((struct o_10318408_12 *)(XI_AT(-20) free_getptd_1031a04d(self, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if ((uintptr_t)t1->f_50 != (uintptr_t)(&g_103d2e08))
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_10318495;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_1031846e:;
    *out_eax = eax;
    t4 = g_103d2e88;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t5 = (XI_AT(-24) fn_10312fd6(t4, out_ecx));
    }
    t6 = (*out_edx);
    ((struct o_10318408_v187 *)esi)->f_50 = t5;
    if (t5 == 0)
    {
        eax = t5;
        ecx = t4;
        edx = t6;
        goto L_1031853e;
    }
    eax = t5;
    ecx = t4;
    edx = t6;
E_10318485:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t7 = fn_103169e0(0u, eax, (uintptr_t)(&g_103d2e08), g_103d2e88, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_10318495:;
E_10318495:;
    t10 = ((struct o_10318408_v217 *)esi)->f_50;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (signal_find_exception_action(arg1, (struct o_1031876e_1 *)t10, &pnx_callee_eax), ((struct o_10318408_14 *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = (uintptr_t)t11;
        ecx = (uintptr_t)t10;
        edx = t12;
        goto L_1031853e;
    }
    eax = (uintptr_t)t11;
    edx = t12;
E_103184a8:;
    edi = ((struct o_10318408_v232 *)eax)->a_0[0].f_8;
L_103184ab:;
E_103184ab:;
    if (((struct o_10318408_v233 *)eax)->a_0[0].f_4 != arg1)
    {
        goto L_10318586;
    }
E_103184b4:;
    ((struct o_10318408_v235 *)eax)->f_8 = arg2;
    if ((uintptr_t)((((struct o_10318408_v235 *)eax) + (1))) >= ((g_103d2e8c * 0xcu) + (uint32_t)((struct o_10318408_v187 *)esi)->f_50))
    {
        edx = ((struct o_10318408_v187 *)esi)->f_50;
        goto L_10318586;
    }
    eax = (uintptr_t)((((struct o_10318408_v235 *)eax) + (1)));
    edx = ((struct o_10318408_v187 *)esi)->f_50;
E_103184d4:;
    goto L_103184ab;
L_103184d6:;
E_103184d6:;
    *out_ebx = arg1;
    *out_eax = in_eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t13 = (uint32_t)(XI_AT(-24) free_lock_1031d016(0u, self, 1u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (uint32_t)(*out_edx);
    if (arg1 == 2u)
    {
        eax = t13;
        edx = t14;
        goto L_103184ea;
    }
    eax = t13;
    edx = t14;
E_103184e5:;
    if (arg1 != 0x15u)
    {
        ecx = 1u;
        goto L_10318509;
    }
L_103184ea:;
E_103184ea:;
    if (g_109b273c != 0u)
    {
        ecx = 1u;
        goto L_10318509;
    }
E_103184f3:;
    *out_eax = eax;
    *out_ecx = 1u;
    *out_edx = edx;
    t15 = XI_CALL_AT(-16, (uintptr_t)g_103290d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)c_1031858a, (uintptr_t)1u);
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    if (t15 != 1u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_10318528;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_10318503:;
    g_109b273c = 1u;
L_10318509:;
E_10318509:;
    if (arg1 == 2u)
    {
    E_1031856d:;
        t29 = g_109b272c;
        g_109b272c = arg2;
        edi = t29;
    }
    else
    {
    E_1031850d:;
        if (((uint32_t)arg1 - 2u) == 0xdu)
        {
        E_1031855f:;
            t28 = g_109b2738;
            g_109b2738 = arg2;
            edi = t28;
        }
        else
        {
        E_10318512:;
            if (((uint32_t)arg1 - 0xfu) == 6u)
            {
            E_10318551:;
                t27 = g_109b2730;
                g_109b2730 = arg2;
                edi = t27;
            }
            else
            {
            E_10318517:;
                if (arg1 != 0x16u)
                {
                E_1031857b:;
                    edi = arg2;
                }
                else
                {
                E_1031851a:;
                    t26 = g_109b2734;
                    g_109b2734 = arg2;
                    edi = t26;
                }
            }
        }
    }
E_1031857e:;
    {
        *out_edx = edx;
        free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
    }
    t30 = (*out_edx);
    edx = t30;
L_10318586:;
E_10318586:;
    eax = edi;
L_1031854c:;
E_1031854c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10318528:;
E_10318528:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t19;
        *out_edx = t20;
        t21 = ((XI_AT(-20) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    }
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    t21->f_0 = t18;
    {
        *out_edx = t23;
        t24 = (uint32_t)free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
    }
    t25 = (uint32_t)(*out_edx);
    eax = t24;
    ecx = 1u;
    edx = t25;
L_1031853e:;
E_1031853e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t31 = ((XI_AT(-20) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t32 = (uint32_t)(*out_edx);
    t31->f_0 = 0x16u;
    eax = 0xffffffffu;
    edx = t32;
    goto L_1031854c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10318408(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) fn_10318408(((a0) == 0x1031841au ? 1u : (a0) == 0x10318423u ? 2u : (a0) == 0x1031842fu ? 3u : (a0) == 0x10318438u ? 4u : (a0) == 0x10318441u ? 5u : (a0) == 0x1031844au ? 6u : (a0) == 0x1031844fu ? 7u : (a0) == 0x10318454u ? 8u : (a0) == 0x1031845du ? 9u : (a0) == 0x1031846eu ? 10u : (a0) == 0x10318485u ? 11u : (a0) == 0x10318495u ? 12u : (a0) == 0x103184a8u ? 13u : (a0) == 0x103184abu ? 14u : (a0) == 0x103184b4u ? 15u : (a0) == 0x103184d4u ? 16u : (a0) == 0x103184d6u ? 17u : (a0) == 0x103184e5u ? 18u : (a0) == 0x103184eau ? 19u : (a0) == 0x103184f3u ? 20u : (a0) == 0x10318503u ? 21u : (a0) == 0x10318509u ? 22u : (a0) == 0x1031850du ? 23u : (a0) == 0x10318512u ? 24u : (a0) == 0x10318517u ? 25u : (a0) == 0x1031851au ? 26u : (a0) == 0x10318528u ? 27u : (a0) == 0x1031853eu ? 28u : (a0) == 0x1031854cu ? 29u : (a0) == 0x10318551u ? 30u : (a0) == 0x1031855fu ? 31u : (a0) == 0x1031856du ? 32u : (a0) == 0x1031857bu ? 33u : (a0) == 0x1031857eu ? 34u : (a0) == 0x10318586u ? 35u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (struct o_10318408_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21))))
