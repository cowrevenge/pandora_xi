/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103178f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_103178f0_103178f0.h"
#include "fn_10312090_10312090.h"
#include "fn_10312980_10312980.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10317480_10317480.h"
#include "fn_10320960_10320960.h"
#include "fn_10322bb0_10322bb0.h"
#include "free_expandlocale_10317d0a_10317d0a.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_setlocale_get_all_10317c51_10317c51.h"
#include "free_setlocale_set_cat_10317b36_10317b36.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: fn_10322bf0 */
#ifdef XI_JUDGE32
#include "fn_10322bf0_10322bf0.h"
#define fn_10322bf0(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10322bf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10322bf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t fn_103178f0(uint32_t pnx_entry, void *self, uintptr_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, struct o_10002760_0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c ((uint8_t *)(uintptr_t)(xi_my + (-140)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    uint8_t l_8c[132];
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    struct x_menu_conf1 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct x_menu_conf1 *t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct x_menu_conf1 *t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    struct x_menu_conf1 *t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    struct x_menu_conf1 *t41;
    uint32_t t42;
    uintptr_t t43;
    struct x_menu_conf1 *t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    struct x_menu_conf1 *t48;
    uint32_t t49;
    struct x_menu_conf1 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_94.f_0;
            in_ebx = l_90.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_94.f_0;
            goto E_10317908;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_94.f_0;
            in_ebx = l_90.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_94.f_0;
            goto E_10317911;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10317918;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1031791f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10317927;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1031792f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10317931;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_10317936;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_1031793b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317944;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_1031794b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_1031795a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_1031796f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_10317978;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_10317982;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            loc_8 = l_8;
            *out_edi = l_98.f_0;
            goto E_1031798c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317997;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179a3;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179a5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179a7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_103179b4;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_103179bd;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179cb;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_103179ce;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179d7;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179de;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179e5;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179eb;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_103179f9;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a05;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a0d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a12;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a18;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a26;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a3d;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a44;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a47;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a4e;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a54;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a5f;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a6b;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317a6d;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a74;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a7c;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317a80;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317a86;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_98.f_0;
            *out_edi = l_98.f_0;
            goto E_10317a8d;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317a9d;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317aa6;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317aad;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317ab1;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317abf;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317ac5;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317ad2;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317ad8;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317add;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317ae0;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317aec;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317af3;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_10317af8;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            goto E_10317b05;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10317b0e;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_98 = l_98.f_0;
            loc_8 = l_8;
            goto E_10317b16;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317b1b;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_98 = l_98.f_0;
            loc_8 = l_8;
            goto E_10317b1d;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317b24;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10317b25;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_94.f_0;
            in_ebx = l_90.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_94.f_0;
            goto E_10317b30;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_4 = l_4.f_0;
            goto E_10317b32;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_esi;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_10317b30;
    }
    esi = arg_0x4;
E_10317908:;
    if (((int32_t)esi) > 5)
    {
        goto L_10317b30;
    }
E_10317911:;
    l_98.f_0 = 0x13u;
    *out_ebx = 0u;
    *out_eax = in_eax;
    {
        l_94.f_0 = in_esi;
        l_90.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t1 = ((struct x_menu_conf1 *)(XI_AT(-156) free_lock_1031d016(0u, self, 0x13u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_10317918:;
    t3 = g_109f840c;
    g_109f840c = (uint32_t)(t3 + 1u);
    ecx = l_98.f_0;
L_1031791f:;
E_1031791f:;
    t4 = g_109f8410;
    if (t4 == 0u)
    {
        goto L_10317931;
    }
E_10317927:;
    l_98.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (struct x_menu_conf1 *)XI_CALL_AT(-148, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = t7;
E_1031792f:;
    goto L_1031791f;
L_10317931:;
E_10317931:;
    l_98.f_0 = in_edi;
    if (esi == 0)
    {
        goto L_1031795a;
    }
E_10317936:;
    t8 = arg_0x8;
    if (t8 == 0)
    {
        goto L_1031794b;
    }
E_1031793b:;
    t9 = arg_0x8;
    l_9c.f_0 = t9;
    l_a0.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_98.f_0 = in_edi;
        l_94.f_0 = l_94.f_0;
        t10 = (XI_AT(-164) free_setlocale_set_cat_10317b36((void *)(*out_ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), esi, t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
E_10317944:;
    ecx = l_9c.f_0;
L_10317b1b:;
E_10317b1b:;
    esi = eax;
    loc_98 = l_98.f_0;
L_10317b1d:;
E_10317b1d:;
    l_9c.f_0 = 0x13u;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x13u, &pnx_callee_eax, out_edx);
    }
E_10317b24:;
L_10317b25:;
E_10317b25:;
    t66 = g_109f840c;
    g_109f840c = (uint32_t)(t66 - 1u);
    eax = esi;
    edi = l_98.f_0;
    loc_4 = l_4.f_0;
    loc_90 = l_90.f_0;
    loc_94 = l_94.f_0;
L_10317b32:;
E_10317b32:;
    *out_ebx = loc_90;
    *out_esi = loc_94;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_1031794b:;
E_1031794b:;
    eax = (uint32_t)esi * 3u;
    esi = (uintptr_t)(*(struct x_menu_conf1 **)(r_103d0734 + ((int32_t)((uint32_t)esi)) * XI_BY(12, 20)));
    loc_98 = in_edi;
    goto L_10317b1d;
L_1031795a:;
E_1031795a:;
    l_8 = 1u;
    t12 = arg_0x8;
    arg_0x4 = 0u;
    if (t12 == 0)
    {
        loc_98 = in_edi;
        goto L_10317b16;
    }
    edi = t12;
E_1031796f:;
    t13 = ((struct o_100091b0_v1021 *)edi)->f_0_1;
    if (((uint8_t)t13) != 0x4cu)
    {
        goto L_10317a8d;
    }
E_10317978:;
    t14 = ((struct o_100091b0_v1013 *)edi)->f_1_1;
    if (((uint8_t)t14) != 0x43u)
    {
        goto L_10317a8d;
    }
E_10317982:;
    t15 = ((struct o_10129bb0_v6 *)edi)->f_2_1;
    if (((uint8_t)t15) != 0x5fu)
    {
        goto L_10317a8d;
    }
E_1031798c:;
    l_9c.f_0 = (uintptr_t)(&g_1034a2b8);
    l_a0.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct x_menu_conf1 *)fn_10322bf0(edi, (uintptr_t)(&g_1034a2b8), (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t17 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t16;
    edx = t17;
E_10317997:;
    if (eax == 0)
    {
        ecx = l_9c.f_0;
        goto L_10317a6d;
    }
    ecx = l_9c.f_0;
    esi = eax;
E_103179a3:;
L_103179a7:;
E_103179a7:;
    l_8 = (uint32_t)((uint32_t)esi - (uint32_t)edi);
    if (esi == edi)
    {
        eax = (uint32_t)esi - (uint32_t)edi;
        goto L_10317a6d;
    }
    eax = (uint32_t)esi - (uint32_t)edi;
    loc_8 = (uint32_t)esi - (uint32_t)edi;
E_103179b4:;
    t18 = *((uint8_t *)esi);
    if (((uint8_t)t18) == 0x3bu)
    {
        goto L_10317a6d;
    }
E_103179bd:;
    arg_0x8 = 1u;
    ebx = (uintptr_t)((&g_103d0734.f_8));
L_103179ce:;
E_103179ce:;
    l_9c.f_0 = eax;
    l_a0.f_0 = edi;
    l_a4.f_0 = *((uintptr_t *)ebx);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = (uint32_t)fn_10312980((struct x_menu_conf1 *)(*((uintptr_t *)ebx)), (void *)edi, eax, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_103179d7:;
    if (eax != 0)
    {
        goto L_103179eb;
    }
E_103179de:;
    l_9c.f_0 = *((uintptr_t *)ebx);
    *out_edx = edx;
    t22 = *((uintptr_t *)ebx);
    t23 = (uint32_t)fn_10317480(t22, eax, (*out_edx), out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_103179e5:;
    t25 = l_8;
    if (t25 == eax)
    {
        ecx = l_9c.f_0;
        goto L_103179f9;
    }
    ecx = l_9c.f_0;
L_103179eb:;
E_103179eb:;
    t26 = arg_0x8;
    arg_0x8 = (uint32_t)t26 + 1u;
    if (((int32_t)((uint32_t)ebx + 0xcu)) <= (uintptr_t)(&g_103d076c))
    {
        ebx = (uint32_t)ebx + 0xcu;
        goto L_103179cb;
    }
L_103179f9:;
E_103179f9:;
    l_9c.f_0 = (uintptr_t)(&g_1034a2b4);
    l_a0.f_0 = (uint32_t)((uint32_t)esi + 1u);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        t27 = (struct x_menu_conf1 *)XI_NARROW(fn_10322bb0((struct x_menu_conf1 *)XI_NARROW((uint32_t)esi + 1u), (struct x_menu_conf1 *)(&g_1034a2b4), (*out_ebp), (*out_esi)));
    }
    t28 = (*out_edx);
    eax = (uintptr_t)t27;
    edx = t28;
    esi = (uint32_t)esi + 1u;
E_10317a05:;
    if (eax != 0)
    {
        ecx = l_9c.f_0;
        edi = eax;
        goto L_10317a12;
    }
    ecx = l_9c.f_0;
    edi = eax;
E_10317a0d:;
    t29 = *((uint8_t *)esi);
    if (((uint8_t)t29) != 0x3bu)
    {
        goto L_10317a6d;
    }
L_10317a12:;
E_10317a12:;
    t30 = arg_0x8;
    if (((int32_t)t30) <= 5)
    {
    E_10317a18:;
        l_9c.f_0 = edi;
        l_a0.f_0 = esi;
        l_a4.f_0 = (uintptr_t)(l_8c);
        *out_ecx = ecx;
        *out_edx = edx;
        fn_10312090((struct o_10001520_v178 *)(l_8c), esi, edi, (uintptr_t)(l_8c), (*out_edx), out_edx);
        t31 = (*out_ecx);
        t32 = (uint32_t)(*out_edx);
        ecx = t31;
        edx = t32;
    E_10317a26:;
        t33 = l_8c[(int32_t)((uint32_t)edi)];
        l_8c[(int32_t)((uint32_t)edi)] = (uint8_t)0u;
        l_a8.f_0 = (uintptr_t)(l_8c);
        t34 = arg_0x8;
        l_ac.f_0 = t34;
        *out_eax = (uintptr_t)(l_8c);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_a4.f_0 = l_a4.f_0;
            l_a0.f_0 = l_a0.f_0;
            t35 = (struct x_menu_conf1 *)XI_NARROW((XI_AT(-176) free_setlocale_set_cat_10317b36((void *)(*out_ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), t34, (uintptr_t)(l_8c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base)));
        }
        t36 = (uint32_t)(*out_ecx);
        t37 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t35;
        ecx = t36;
        edx = t37;
    E_10317a3d:;
        if (eax != 0)
        {
        E_10317a44:;
            t38 = arg_0x4;
            arg_0x4 = (uint32_t)t38 + 1u;
        }
    }
E_10317a47:;
    t39 = *(uint8_t *)(edi + esi);
    if (((uint8_t)t39) == 0u)
    {
        goto L_10317a7c;
    }
    edi = (uint32_t)edi + (uint32_t)esi;
E_10317a4e:;
    t40 = ((struct o_103178f0_v661 *)edi)->f_1_1;
    if (((uint8_t)t40) == 0u)
    {
        goto L_10317a7c;
    }
    edi = (uintptr_t)(((unsigned char *)((struct o_103178f0_v661 *)edi) + 1));
E_10317a54:;
    l_9c.f_0 = (uintptr_t)(&g_1034a2b8);
    l_a0.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t41 = ((struct x_menu_conf1 *)fn_10322bf0(edi, (uintptr_t)(&g_1034a2b8), (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t42 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t41;
    edx = t42;
E_10317a5f:;
    if (eax != 0)
    {
        ecx = l_9c.f_0;
        esi = eax;
        goto L_103179a5;
    }
    ecx = l_9c.f_0;
E_10317a6b:;
L_10317a6d:;
E_10317a6d:;
    l_9c.f_0 = 0x13u;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x13u, &pnx_callee_eax, out_edx);
    }
E_10317a74:;
    esi = 0u;
    goto L_10317b25;
L_103179a5:;
E_103179a5:;
    goto L_103179a7;
L_103179cb:;
E_103179cb:;
    eax = l_8;
    loc_8 = l_8;
    goto L_103179ce;
L_10317a7c:;
E_10317a7c:;
    t43 = arg_0x4;
    zf = t43 == 0;
L_10317a80:;
E_10317a80:;
    if (!zf)
    {
        loc_98 = l_98.f_0;
        goto L_10317b16;
    }
E_10317a86:;
    esi = 0u;
    loc_98 = l_98.f_0;
    goto L_10317b1d;
L_10317a8d:;
E_10317a8d:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = (uintptr_t)(l_8c);
    l_ac.f_0 = edi;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = ((struct x_menu_conf1 *)(XI_AT(-176) free_expandlocale_10317d0a(0, (struct o_1000de20_2 *)edi, (struct o_1000de20_2 *)(l_8c), 0, in_cf, 0u, (uintptr_t)(l_8c), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(l_8c), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)));
    t45 = (*out_ecx);
    t46 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t44;
    ecx = t45;
    edx = t46;
E_10317a9d:;
    if (eax == 0)
    {
        esi = eax;
        loc_98 = l_98.f_0;
        goto L_10317b1d;
    }
E_10317aa6:;
    ebx = 0u;
    edi = (uintptr_t)(&g_103d0734);
    loc_8 = l_8;
L_10317aad:;
E_10317aad:;
    if (edi != (uintptr_t)(&g_103d0734))
    {
    E_10317ab1:;
        l_9c.f_0 = ((struct o_10004ed0_0 *)edi)->f_0;
        l_a0.f_0 = (uintptr_t)(l_8c);
        *out_edi = (uintptr_t)((struct o_10004ed0_0 *)edi);
        *out_edx = edx;
        t47 = ((struct o_10004ed0_0 *)edi)->f_0;
        t48 = (struct x_menu_conf1 *)XI_NARROW(fn_10320960(0u, (uintptr_t)(l_8c), (struct o_100df7c0_4 *)t47, in_cf, (uintptr_t)(l_8c), (struct o_10001520_v178 *)(*out_ecx), (uintptr_t)(l_8c), out_edx));
        t49 = (uint32_t)(*out_edx);
        t50 = (*out_edi);
        eax = (uintptr_t)t48;
        edx = t49;
        edi = t50;
    E_10317abf:;
        if (eax == 0)
        {
            ecx = l_9c.f_0;
            goto L_10317add;
        }
        ecx = l_9c.f_0;
    E_10317ac5:;
        l_9c.f_0 = (uintptr_t)(l_8c);
        l_a0.f_0 = ebx;
        *out_eax = (uintptr_t)(l_8c);
        *out_edx = edx;
        {
            l_98.f_0 = l_98.f_0;
            l_94.f_0 = l_94.f_0;
            t51 = (XI_AT(-164) free_setlocale_set_cat_10317b36((void *)(*out_ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), ebx, (uintptr_t)(l_8c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
        }
        t52 = (uint32_t)(*out_edx);
        eax = t51;
        edx = t52;
    E_10317ad2:;
        if (eax != 0)
        {
            ecx = l_9c.f_0;
            goto L_10317add;
        }
        ecx = l_9c.f_0;
    E_10317ad8:;
        t53 = l_8;
        l_8 = (uint32_t)(t53 & (uint32_t)eax);
        loc_8 = t53 & (uint32_t)eax;
    }
L_10317ae0:;
E_10317ae0:;
    if (((int32_t)((uint32_t)edi + 0xcu)) <= (uintptr_t)(&g_103d0770))
    {
        ebx = (uint32_t)ebx + 1u;
        edi = (uint32_t)edi + 0xcu;
        goto L_10317aad;
    }
    ebx = (uint32_t)ebx + 1u;
E_10317aec:;
    if (loc_8 == 0u)
    {
        goto L_10317b0e;
    }
E_10317af3:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
        t55 = (uint32_t)(XI_AT(-156) free_setlocale_get_all_10317c51(0u, (void *)(*out_ecx), in_cf, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10317c51_9 *)(*out_ebx), (*out_edi), (struct o_10317c51_11 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t56 = (uint32_t)(*out_ecx);
    t57 = (uint32_t)(*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_10317af8:;
    l_9c.f_0 = (uintptr_t)g_103d0734.f_0;
    *out_ebx = ebx;
    *out_eax = eax;
    t58 = (uintptr_t)g_103d0734.f_0;
    {
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        t59 = (uint32_t)(XI_AT(-160) fn_10312eed((void *)ecx, t58, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t60 = (uint32_t)(*out_edx);
    edx = t60;
    esi = eax;
    eax = t59;
E_10317b05:;
    t61 = l_9c.f_0;
    g_103d0734.f_0 = 0;
    ecx = t61;
    loc_98 = l_98.f_0;
    goto L_10317b1d;
L_10317add:;
E_10317add:;
    t54 = arg_0x4;
    arg_0x4 = (uint32_t)t54 + 1u;
    loc_8 = l_8;
    goto L_10317ae0;
L_10317b0e:;
E_10317b0e:;
    t62 = arg_0x4;
    zf = t62 == 0;
    goto L_10317a80;
L_10317b16:;
E_10317b16:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
        t63 = (uint32_t)(XI_AT(-156) free_setlocale_get_all_10317c51(0u, (void *)(*out_ecx), in_cf, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10317c51_9 *)(*out_ebx), (*out_edi), (struct o_10317c51_11 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t64 = (uint32_t)(*out_ecx);
    t65 = (uint32_t)(*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
    goto L_10317b1b;
L_10317b30:;
E_10317b30:;
    eax = 0u;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_90 = in_ebx;
    loc_94 = in_esi;
    goto L_10317b32;
    return 0u;
}

#undef fn_10322bf0
#undef l_4
#undef l_8
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103178f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) fn_103178f0(((a0) == 0x10317908u ? 1u : (a0) == 0x10317911u ? 2u : (a0) == 0x10317918u ? 3u : (a0) == 0x1031791fu ? 4u : (a0) == 0x10317927u ? 5u : (a0) == 0x1031792fu ? 6u : (a0) == 0x10317931u ? 7u : (a0) == 0x10317936u ? 8u : (a0) == 0x1031793bu ? 9u : (a0) == 0x10317944u ? 10u : (a0) == 0x1031794bu ? 11u : (a0) == 0x1031795au ? 12u : (a0) == 0x1031796fu ? 13u : (a0) == 0x10317978u ? 14u : (a0) == 0x10317982u ? 15u : (a0) == 0x1031798cu ? 16u : (a0) == 0x10317997u ? 17u : (a0) == 0x103179a3u ? 18u : (a0) == 0x103179a5u ? 19u : (a0) == 0x103179a7u ? 20u : (a0) == 0x103179b4u ? 21u : (a0) == 0x103179bdu ? 22u : (a0) == 0x103179cbu ? 23u : (a0) == 0x103179ceu ? 24u : (a0) == 0x103179d7u ? 25u : (a0) == 0x103179deu ? 26u : (a0) == 0x103179e5u ? 27u : (a0) == 0x103179ebu ? 28u : (a0) == 0x103179f9u ? 29u : (a0) == 0x10317a05u ? 30u : (a0) == 0x10317a0du ? 31u : (a0) == 0x10317a12u ? 32u : (a0) == 0x10317a18u ? 33u : (a0) == 0x10317a26u ? 34u : (a0) == 0x10317a3du ? 35u : (a0) == 0x10317a44u ? 36u : (a0) == 0x10317a47u ? 37u : (a0) == 0x10317a4eu ? 38u : (a0) == 0x10317a54u ? 39u : (a0) == 0x10317a5fu ? 40u : (a0) == 0x10317a6bu ? 41u : (a0) == 0x10317a6du ? 42u : (a0) == 0x10317a74u ? 43u : (a0) == 0x10317a7cu ? 44u : (a0) == 0x10317a80u ? 45u : (a0) == 0x10317a86u ? 46u : (a0) == 0x10317a8du ? 47u : (a0) == 0x10317a9du ? 48u : (a0) == 0x10317aa6u ? 49u : (a0) == 0x10317aadu ? 50u : (a0) == 0x10317ab1u ? 51u : (a0) == 0x10317abfu ? 52u : (a0) == 0x10317ac5u ? 53u : (a0) == 0x10317ad2u ? 54u : (a0) == 0x10317ad8u ? 55u : (a0) == 0x10317addu ? 56u : (a0) == 0x10317ae0u ? 57u : (a0) == 0x10317aecu ? 58u : (a0) == 0x10317af3u ? 59u : (a0) == 0x10317af8u ? 60u : (a0) == 0x10317b05u ? 61u : (a0) == 0x10317b0eu ? 62u : (a0) == 0x10317b16u ? 63u : (a0) == 0x10317b1bu ? 64u : (a0) == 0x10317b1du ? 65u : (a0) == 0x10317b24u ? 66u : (a0) == 0x10317b25u ? 67u : (a0) == 0x10317b30u ? 68u : (a0) == 0x10317b32u ? 69u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10002760_0 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23))))
