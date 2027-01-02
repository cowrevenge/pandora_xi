/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015be00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkItemData_do_GetEntryPtr_a_1015be00.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_compute_indirect_1015bedd.h"
#include "CTkItemData_do_GetEntryPtr_shared_step_102574f0.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "DmsgText_do_GetDwordEntry_1015d630.h"
#include "DmsgText_do_GetEntryPtr_1015d700.h"
#include "DmsgText_do_GetEntryPtr_a_1015d5f0.h"
#include "TargetMenuSubF_compute_indirect_10155e90.h"
#include "TargetMenuSubG_compute_indirect_101569a0.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"
#include "XiString_compute_indirect_10156620.h"

void CTkItemData_do_GetEntryPtr_a(uint32_t pnx_entry, struct o_1015be00_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10001520_v178 *machine_edi, struct o_1015be00_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_10155e60_0 *t20;
    uint32_t t21;
    struct o_10155e60_0 *t22;
    void *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10156600_0 *t33;
    uintptr_t t34;
    struct o_10156600_0 *t35;
    void *t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1015be00_v301 *t47;
    uintptr_t t48;
    struct o_1015be00_v301 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    struct o_1015be00_v322 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    struct o_10155370_2 *t7;
    uint32_t t8;
    struct o_10155370_2 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be1e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be32;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be42;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be47;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be4c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be53;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be56;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be5c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be63;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be7f;
        case 11:
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be85;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be87;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015be9f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bea3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015beb5;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bec6;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bee9;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf05;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf0b;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf0f;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf26;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf2a;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf3c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf4d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf59;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf75;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf7b;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf7f;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf96;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bf9a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfac;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfb9;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfc2;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfda;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfe0;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfe4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bffb;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015bfff;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015c00d;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015c01a;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015c021;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1015c038;
        default:
            break;
    }
    arg1->f_14c8 = (uintptr_t)(&g_103d3c84);
    eax = 0u;
    ecx = (uintptr_t)(&arg1->a_8[0]);
L_1015be1e:;
E_1015be1e:;
    *((uintptr_t *)ecx) = (uintptr_t)(&g_103d3c84);
    *(uint8_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < 2)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_1015be1e;
    }
E_1015be32:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1015be53;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1015be42:;
    if (eax == 2u)
    {
        goto L_1015be4c;
    }
E_1015be47:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1015be56;
    }
L_1015be4c:;
E_1015be4c:;
    eax = 1u;
L_1015be5c:;
E_1015be5c:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1015be63;
        case 1:
            goto L_1015bee9;
        case 2:
            goto L_1015bf59;
        case 3:
            goto L_1015bfc2;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1015be53:;
E_1015be53:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1015be56:;
E_1015be56:;
    if (!cf && !zf)
    {
        goto L_1015c038;
    }
    goto L_1015be5c;
L_1015be63:;
E_1015be63:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (t42 != (arg3 + 1u))
    {
        goto L_1015c038;
    }
    edx = t43;
E_1015be7f:;
    if (arg3 == 0u)
    {
        eax = 0u;
        ecx = arg3 + 1u;
    }
    else
    {
    E_1015be85:;
        eax = 0u;
        ecx = arg3 + 1u;
        edi = (uintptr_t)(&arg1->a_8[0]);
    L_1015be87:;
    E_1015be87:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t44 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, (uint32_t)eax + 1u, (*out_eax), out_edx);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        *((uint32_t *)edi) = t44;
        if (((uint32_t)eax + 1u) < arg3)
        {
            eax = (uint32_t)eax + 1u;
            ecx = t45;
            edx = t46;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1015be87;
        }
        eax = (uint32_t)eax + 1u;
        ecx = t45;
        edx = t46;
    E_1015be9f:;
    }
E_1015bea3:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t47 = ((struct o_1015be00_v301 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t48 = (*out_edx);
    if (t47 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t47;
    edx = t48;
E_1015beb5:;
    *out_eax = (uintptr_t)((struct o_1015be00_v301 *)eax);
    *out_edx = edx;
    t49 = ((struct o_1015be00_v301 *)TargetMenu_SetString_wrapper_shared_step((struct o_10112550_0 *)((struct o_1015be00_v301 *)eax)));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t49;
    ecx = t50;
    edx = t51;
    esi = (uintptr_t)t49;
E_1015bec6:;
    *out_eax = eax;
    t52 = DmsgText_GetEntryPtr_wrapper_a((struct o_10018370_0 *)((struct o_1015be00_v301 *)esi), (struct o_101540a0_2 *)arg2, (*out_eax), (*out_edx), out_edx);
    *out_edx = (uintptr_t)((struct o_1015be00_v301 *)esi)->f_0;
    t53 = ((struct o_1015be00_v301 *)esi)->f_0;
    t54 = XI_CALL_AT(0, (uintptr_t)t53->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1015be00_v301 *)esi), (uintptr_t)0u, 5u, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)(&arg1->a_8[0]));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    arg1->f_14c8 = t54;
    *out_ebx = arg2;
    *out_esi = (uintptr_t)((struct o_1015be00_v301 *)esi);
    *out_edi = (uintptr_t)arg1;
    *out_ebp = arg3;
    *out_edx = t56;
    *out_eax = CTkItemData_compute_indirect(t54, (struct o_1015bedd_1 *)(*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    return;
L_1015bee9:;
E_1015bee9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_edx);
    if (t28 != (arg3 + 4u))
    {
        goto L_1015c038;
    }
    eax = t28;
    edx = t29;
E_1015bf05:;
    if (arg3 == 0u)
    {
        ecx = arg3 + 4u;
    }
    else
    {
    E_1015bf0b:;
        ecx = arg3 + 4u;
        esi = 0u;
        edi = (uintptr_t)(&arg1->a_8[0]);
    L_1015bf0f:;
    E_1015bf0f:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)esi + 4u;
        t30 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, (uint32_t)esi + 4u, (*out_eax), out_edx);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        *((uint32_t *)edi) = t30;
        if (((uint32_t)esi + 1u) < arg3)
        {
            eax = t30;
            ecx = t31;
            esi = (uint32_t)esi + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1015bf0f;
        }
        eax = t30;
        ecx = t31;
        edx = t32;
    E_1015bf26:;
    }
E_1015bf2a:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t33 = ((struct o_10156600_0 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t34 = (*out_edx);
    if (t33 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t33;
    edx = t34;
E_1015bf3c:;
    *out_eax = (uintptr_t)((struct o_10156600_0 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (XiString_compute_indirect((struct o_101565f0_0 *)((struct o_10156600_0 *)eax), (uintptr_t)((struct o_10156600_0 *)eax), &pnx_callee_eax), ((struct o_10156600_0 *)pnx_callee_eax));
    }
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    if (t35 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t35;
    ecx = (uintptr_t)t36;
    edx = t37;
    esi = (uintptr_t)t35;
E_1015bf4d:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t38 = DmsgText_do_GetEntryPtr_a(((void *)(*out_ecx)), ((struct o_10156600_0 *)esi), (struct o_101540a0_2 *)arg2, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
L_1015c021:;
E_1015c021:;
    *out_eax = eax;
    t41 = DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 0u, (*out_eax), out_edx);
    arg1->f_14c8 = t41;
    arg1->f_14cc = esi;
L_1015c038:;
E_1015c038:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1015bf59:;
E_1015bf59:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (t15 != (arg3 + 8u))
    {
        goto L_1015c038;
    }
    eax = t15;
    edx = t16;
E_1015bf75:;
    if (arg3 == 0u)
    {
        ecx = arg3 + 8u;
    }
    else
    {
    E_1015bf7b:;
        ecx = arg3 + 8u;
        esi = 0u;
        edi = (uintptr_t)(&arg1->a_8[0]);
    L_1015bf7f:;
    E_1015bf7f:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)esi + 8u;
        t17 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, (uint32_t)esi + 8u, (*out_eax), out_edx);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *((uint32_t *)edi) = t17;
        if (((uint32_t)esi + 1u) < arg3)
        {
            eax = t17;
            ecx = t18;
            esi = (uint32_t)esi + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1015bf7f;
        }
        eax = t17;
        ecx = t18;
        edx = t19;
    E_1015bf96:;
    }
E_1015bf9a:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = ((struct o_10155e60_0 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t20;
    edx = t21;
E_1015bfac:;
    *out_eax = (uintptr_t)((struct o_10155e60_0 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (TargetMenuSubF_compute_indirect(((struct o_10155e60_0 *)eax), (uintptr_t)((struct o_10155e60_0 *)eax), &pnx_callee_eax), ((struct o_10155e60_0 *)pnx_callee_eax));
    }
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    if (t22 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t22;
    ecx = (uintptr_t)t23;
    edx = t24;
    esi = (uintptr_t)t22;
E_1015bfb9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t25 = (XI_AT(-32) DmsgText_do_GetDwordEntry((uintptr_t)((void *)(*out_ecx)), ((struct o_1015be00_v497 *)esi), (struct o_101540a0_2 *)arg2, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    goto L_1015c021;
L_1015bfc2:;
E_1015bfc2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 != (arg3 + 5u))
    {
        goto L_1015c038;
    }
    eax = t2;
    edx = t3;
E_1015bfda:;
    if (arg3 == 0u)
    {
        ecx = arg3 + 5u;
    }
    else
    {
    E_1015bfe0:;
        ecx = arg3 + 5u;
        esi = 0u;
        edi = (uintptr_t)(&arg1->a_8[0]);
    L_1015bfe4:;
    E_1015bfe4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)esi + 5u;
        t4 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, (uint32_t)esi + 5u, (*out_eax), out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *((uint32_t *)edi) = t4;
        if (((uint32_t)esi + 1u) < arg3)
        {
            eax = t4;
            ecx = t5;
            esi = (uint32_t)esi + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1015bfe4;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1015bffb:;
    }
E_1015bfff:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_10155370_2 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t7;
    edx = t8;
E_1015c00d:;
    *out_eax = (uintptr_t)((struct o_10155370_2 *)eax);
    *out_edx = edx;
    t9 = ((struct o_10155370_2 *)TargetMenuSubG_compute_indirect((struct o_10156970_0 *)((struct o_10155370_2 *)eax)));
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (t9 == 0)
    {
        goto L_1015c038;
    }
    eax = (uintptr_t)t9;
    ecx = (uintptr_t)t10;
    edx = t11;
    esi = (uintptr_t)t9;
E_1015c01a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t12 = DmsgText_do_GetEntryPtr(((void *)(*out_ecx)), ((struct o_1015be00_v570 *)esi), (struct o_101540a0_2 *)arg2, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_1015c021;
    return;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetEntryPtr_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) CTkItemData_do_GetEntryPtr_a(((a0) == 0x1015be1eu ? 1u : (a0) == 0x1015be32u ? 2u : (a0) == 0x1015be42u ? 3u : (a0) == 0x1015be47u ? 4u : (a0) == 0x1015be4cu ? 5u : (a0) == 0x1015be53u ? 6u : (a0) == 0x1015be56u ? 7u : (a0) == 0x1015be5cu ? 8u : (a0) == 0x1015be63u ? 9u : (a0) == 0x1015be7fu ? 10u : (a0) == 0x1015be85u ? 11u : (a0) == 0x1015be87u ? 12u : (a0) == 0x1015be9fu ? 13u : (a0) == 0x1015bea3u ? 14u : (a0) == 0x1015beb5u ? 15u : (a0) == 0x1015bec6u ? 16u : (a0) == 0x1015bee9u ? 17u : (a0) == 0x1015bf05u ? 18u : (a0) == 0x1015bf0bu ? 19u : (a0) == 0x1015bf0fu ? 20u : (a0) == 0x1015bf26u ? 21u : (a0) == 0x1015bf2au ? 22u : (a0) == 0x1015bf3cu ? 23u : (a0) == 0x1015bf4du ? 24u : (a0) == 0x1015bf59u ? 25u : (a0) == 0x1015bf75u ? 26u : (a0) == 0x1015bf7bu ? 27u : (a0) == 0x1015bf7fu ? 28u : (a0) == 0x1015bf96u ? 29u : (a0) == 0x1015bf9au ? 30u : (a0) == 0x1015bfacu ? 31u : (a0) == 0x1015bfb9u ? 32u : (a0) == 0x1015bfc2u ? 33u : (a0) == 0x1015bfdau ? 34u : (a0) == 0x1015bfe0u ? 35u : (a0) == 0x1015bfe4u ? 36u : (a0) == 0x1015bffbu ? 37u : (a0) == 0x1015bfffu ? 38u : (a0) == 0x1015c00du ? 39u : (a0) == 0x1015c01au ? 40u : (a0) == 0x1015c021u ? 41u : (a0) == 0x1015c038u ? 42u : 0u), (struct o_1015be00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10001520_v178 *)(uintptr_t)(a11), (struct o_1015be00_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
