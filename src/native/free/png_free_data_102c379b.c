/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c379b */
#define XI_TYPED
#include "png_free_data_102c379b.h"
#include "png_free_102c447c.h"

void png_free_data(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t *t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37ab;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37b6;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37c9;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37cf;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37d6;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37e4;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37f6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c37fe;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3819;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c382a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c382c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c383a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c384e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c385c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3860;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3864;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3895;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c389f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c38c7;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c38dd;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c38e1;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c38ee;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c391b;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c392c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3934;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c393e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3976;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3980;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3986;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c399e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39b8;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39bc;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39ca;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39d2;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39dc;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c39fa;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a04;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a0a;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a25;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a3d;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a3f;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a4c;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a60;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a6e;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a86;
        case 46:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a96;
        case 47:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3a9e;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3aa5;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ac7;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3add;
        case 51:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ae4;
        case 52:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3aeb;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3aef;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3af7;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c37ab:;
        if (arg_0x8 != 0)
        {
            esi = arg_0x8;
        E_102c37b6:;
            if (((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) & 0x4000u) == 0u)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c37c9:;
                if (arg4 == 0xffffffffu)
                {
                    goto L_102c37f6;
                }
            E_102c37cf:;
                if (((struct o_1000b460_v72 *)esi)->f_38 == 0u)
                {
                    ecx = (uintptr_t)self;
                    edx = in_edx;
                    goto L_102c382c;
                }
                eax = ((struct o_1000b460_v72 *)esi)->f_38;
            E_102c37d6:;
                if (((struct o_102c379b_v271 *)eax)->a_4[(int32_t)((uint32_t)arg4)].f_0 == 0u)
                {
                    ecx = (uintptr_t)self;
                    edx = in_edx;
                    goto L_102c382c;
                }
                eax = ((struct o_102c379b_v271 *)eax)->a_4[(int32_t)((uint32_t)arg4)].f_0;
            E_102c37e4:;
                (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, eax, (*out_eax), in_edx, out_edx));
                t1 = (*out_edx);
                ((struct o_102c379b_v282 *)esi)->f_38->a_4[(int32_t)((uint32_t)arg4)].f_0 = 0u;
                edx = t1;
                loc_14 = eax;
            L_102c382a:;
            E_102c382a:;
                ecx = loc_14;
            }
        L_102c382c:;
        E_102c382c:;
            if ((((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) >> 8u) & 0x20u) != 0u)
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c383a:;
                t8 = ((struct o_102c379b_v290 *)esi)->f_4c;
                (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t8, (*out_eax), edx, out_edx));
                t9 = (*out_edx);
                ((struct o_102c379b_v290 *)esi)->f_8 = (uint32_t)(((struct o_102c379b_v290 *)esi)->f_8 & 0xffffffefu);
                ((struct o_102c379b_v290 *)esi)->f_4c = 0u;
                ecx = t8;
                edx = t9;
            }
        E_102c384e:;
            if (!(((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) >> 8u) & 1u))
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            }
            else
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c385c:;
                ((struct o_100d2220_v29 *)esi)->f_9 = (uint8_t)(((struct o_100d2220_v29 *)esi)->f_9 & 0xbfu);
            }
        E_102c3860:;
            if (((int8_t)eax) < 0)
            {
            E_102c3864:;
                t10 = ((struct o_102c379b_v311 *)esi)->f_a0;
                *out_eax = eax;
                *out_ecx = ecx;
                t11 = (uint32_t)(XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t10, (*out_eax), edx, out_edx));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                t14 = ((struct o_102c379b_v311 *)esi)->f_ac;
                *out_ecx = t12;
                t15 = (uint32_t)(XI_AT(-36) png_free(0u, (struct o_102c447c_1 *)arg1, t14, (*out_eax), t13, out_edx));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = ((struct o_102c379b_v311 *)esi)->f_b0;
                ((struct o_102c379b_v311 *)esi)->f_a0 = 0u;
                ((struct o_102c379b_v311 *)esi)->f_ac = 0u;
                if (t18 == 0u)
                {
                    ecx = t16;
                    edx = t17;
                }
                else
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                E_102c3895:;
                    if (((struct o_102c379b_v339 *)esi)->f_b5 == 0u)
                    {
                        goto L_102c38c7;
                    }
                    edi = 0u;
                L_102c389f:;
                E_102c389f:;
                    t19 = ((struct o_102c379b_v341 *)esi)->f_b0[(int32_t)((uint32_t)edi)];
                    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t19, (*out_eax), edx, out_edx));
                    t20 = (uint32_t)(*out_edx);
                    ((struct o_102c379b_v341 *)esi)->f_b0[(int32_t)((uint32_t)edi)] = 0u;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102c379b_v341 *)esi)->f_b5))
                    {
                        ecx = t19;
                        edx = t20;
                        edi = (uint32_t)edi + 1u;
                        goto L_102c389f;
                    }
                    eax = ((struct o_102c379b_v341 *)esi)->f_b5;
                    ecx = t19;
                    edx = t20;
                L_102c38c7:;
                E_102c38c7:;
                    t21 = ((struct o_1005e180_0 *)esi)->f_b0;
                    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t21, (*out_eax), edx, out_edx));
                    t22 = (*out_edx);
                    ((struct o_1005e180_0 *)esi)->f_b0 = 0u;
                    ecx = t21;
                    edx = t22;
                }
            E_102c38dd:;
                ((struct o_100d2220_v29 *)esi)->f_9 = (uint8_t)(((struct o_100d2220_v29 *)esi)->f_9 & 0xfbu);
            }
        E_102c38e1:;
            if (((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) & 0x10u) != 0u)
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c38ee:;
                t23 = ((struct o_102c379b_v374 *)esi)->f_c4;
                *out_eax = eax;
                *out_ecx = ecx;
                t24 = (uint32_t)(XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t23, (*out_eax), edx, out_edx));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                t27 = ((struct o_102c379b_v374 *)esi)->f_c8;
                *out_ecx = t25;
                (XI_AT(-36) png_free(0u, (struct o_102c447c_1 *)arg1, t27, (*out_eax), t26, out_edx));
                t28 = (*out_ecx);
                t29 = (*out_edx);
                ((struct o_102c379b_v374 *)esi)->f_9 = (uint8_t)(((struct o_102c379b_v374 *)esi)->f_9 & 0xefu);
                ((struct o_102c379b_v374 *)esi)->f_c4 = 0u;
                ((struct o_102c379b_v374 *)esi)->f_c8 = 0u;
                ecx = t28;
                edx = t29;
            }
        E_102c391b:;
            if (((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) & 0x20u) != 0u)
            {
            E_102c392c:;
                if (arg4 == 0xffffffffu)
                {
                E_102c3976:;
                    if (((struct o_100575a0_v1247 *)esi)->f_d8 != 0)
                    {
                        eax = ((struct o_100575a0_v1247 *)esi)->f_d8;
                    E_102c3980:;
                        if (((int32_t)eax) <= 0)
                        {
                            goto L_102c399e;
                        }
                        edi = 0u;
                    L_102c3986:;
                    E_102c3986:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t36 = ((XI_AT(-36) png_free_data(0u, ((void *)ecx), edi, arg1, 0x20u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)((struct o_10044ae0_v155 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t37 = (*out_ecx);
                        t38 = (*out_edx);
                        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10044ae0_v155 *)esi)->f_d8))
                        {
                            eax = t36;
                            ecx = t37;
                            edx = t38;
                            edi = (uint32_t)edi + 1u;
                            goto L_102c3986;
                        }
                        eax = t36;
                        ecx = t37;
                        edx = t38;
                    L_102c399e:;
                    E_102c399e:;
                        t39 = ((struct o_100f63c0_1 *)esi)->f_d4;
                        (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t39, (*out_eax), edx, out_edx));
                        t40 = (*out_edx);
                        ((struct o_100f63c0_1 *)esi)->f_d4 = 0u;
                        ((struct o_100f63c0_1 *)esi)->f_d8 = 0u;
                        ecx = t39;
                        edx = t40;
                    }
                E_102c39b8:;
                    ((struct o_100d2220_v29 *)esi)->f_9 = (uint8_t)(((struct o_100d2220_v29 *)esi)->f_9 & 0xdfu);
                }
                else
                {
                E_102c3934:;
                    if (((struct o_10096640_v1072 *)esi)->f_d4 != 0u)
                    {
                        eax = ((struct o_10096640_v1072 *)esi)->f_d4;
                    E_102c393e:;
                        t30 = ((struct o_102c379b_v453 *)eax)->a_0[(int32_t)((uint32_t)arg4)].f_0;
                        *out_ecx = ecx;
                        (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t30, (*out_eax), edx, out_edx));
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        t33 = *(uint32_t *)((unsigned char *)(((struct o_102c379b_v463 *)esi)->f_d4) + 8 + ((int32_t)((uint32_t)arg4)) * 16);
                        *out_ecx = t31;
                        (XI_AT(-36) png_free(0u, (struct o_102c447c_1 *)arg1, t33, (*out_eax), t32, out_edx));
                        t34 = (*out_ecx);
                        t35 = (*out_edx);
                        *(uint32_t *)((unsigned char *)(((struct o_102c379b_v463 *)esi)->f_d4) + ((int32_t)((uint32_t)arg4)) * 16) = 0u;
                        *(uint32_t *)((unsigned char *)(((struct o_102c379b_v463 *)esi)->f_d4) + 8 + ((int32_t)((uint32_t)arg4)) * 16) = 0u;
                        ecx = t34;
                        edx = t35;
                    }
                }
            }
        E_102c39bc:;
            if ((((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) >> 8u) & 2u) != 0u)
            {
            E_102c39ca:;
                if (arg4 == 0xffffffffu)
                {
                    goto L_102c39fa;
                }
            E_102c39d2:;
                if (((struct o_100d5b10_v291 *)esi)->f_bc == 0u)
                {
                    goto L_102c3a3f;
                }
                eax = ((struct o_100d5b10_v291 *)esi)->f_bc;
            E_102c39dc:;
                t41 = ((struct o_102c379b_v483 *)eax)->a_8[(int32_t)((uint32_t)arg4)].f_0;
                (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t41, (*out_eax), edx, out_edx));
                t42 = (*out_edx);
                ((struct o_102c379b_v491 *)esi)->f_bc->a_8[(int32_t)((uint32_t)arg4)].f_0 = 0u;
                edx = t42;
                loc_14 = t41;
            L_102c3a3d:;
            E_102c3a3d:;
                ecx = loc_14;
            }
        L_102c3a3f:;
        E_102c3a3f:;
            if (((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) & 8u) != 0u)
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c3a4c:;
                t48 = ((struct o_102c379b_v499 *)esi)->f_7c;
                (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t48, (*out_eax), edx, out_edx));
                t49 = (*out_edx);
                ((struct o_102c379b_v499 *)esi)->f_8 = (uint32_t)(((struct o_102c379b_v499 *)esi)->f_8 & 0xffffffbfu);
                ((struct o_102c379b_v499 *)esi)->f_7c = 0u;
                ecx = t48;
                edx = t49;
            }
        E_102c3a60:;
            if ((((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) >> 8u) & 0x10u) != 0u)
            {
                eax = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c3a6e:;
                t50 = ((struct o_102c379b_v515 *)esi)->f_10;
                (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t50, (*out_eax), edx, out_edx));
                t51 = (*out_edx);
                ((struct o_102c379b_v515 *)esi)->f_8 = (uint32_t)(((struct o_102c379b_v515 *)esi)->f_8 & 0xfffffff7u);
                ((struct o_102c379b_v515 *)esi)->f_10 = 0u;
                ((struct o_102c379b_v515 *)esi)->f_14 = (uint16_t)0u;
                edx = t51;
            }
        E_102c3a86:;
            if (((((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3) & 0x40u) != 0u)
            {
                ecx = ((struct o_102c3756_2 *)esi)->f_b8 & (uint32_t)arg3;
            E_102c3a96:;
                if (((struct o_102c27b4_2 *)esi)->f_f8 != 0u)
                {
                E_102c3a9e:;
                    if (((int32_t)((struct o_10005a40_v6916 *)esi)->f_4) <= 0)
                    {
                        eax = arg3;
                        goto L_102c3ac7;
                    }
                    edi = 0u;
                L_102c3aa5:;
                E_102c3aa5:;
                    t52 = ((struct o_102c379b_v535 *)esi)->f_f8[(int32_t)((uint32_t)edi)];
                    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t52, (*out_eax), edx, out_edx));
                    t53 = (uint32_t)(*out_edx);
                    t54 = ((struct o_102c379b_v535 *)esi)->f_f8;
                    t54[(int32_t)((uint32_t)edi)] = 0u;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102c379b_v535 *)esi)->f_4))
                    {
                        ecx = t52;
                        edx = t53;
                        edi = (uint32_t)edi + 1u;
                        goto L_102c3aa5;
                    }
                    eax = (uintptr_t)t54;
                    ecx = t52;
                    edx = t53;
                L_102c3ac7:;
                E_102c3ac7:;
                    t55 = ((struct o_102c27b4_2 *)esi)->f_f8;
                    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t55, (*out_eax), edx, out_edx));
                    ((struct o_102c27b4_2 *)esi)->f_f8 = 0u;
                }
            E_102c3add:;
                ((struct o_100d2220_v29 *)esi)->f_9 = (uint8_t)(((struct o_100d2220_v29 *)esi)->f_9 & 0x7fu);
            }
        E_102c3ae4:;
            if (arg4 == 0xffffffffu)
            {
                eax = arg3;
            }
            else
            {
            E_102c3aeb:;
                eax = ((uint32_t)arg3 & 0xffff0000u) | ((uint32_t)arg3 & 0xbddfu);
            }
        E_102c3aef:;
            ((struct o_102c3756_2 *)esi)->f_b8 = (uint32_t)(((struct o_102c3756_2 *)esi)->f_b8 & (~(uint32_t)eax));
        }
    }
E_102c3af7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c37f6:;
E_102c37f6:;
    t2 = ((struct o_1004e8d0_v8471 *)esi)->f_30;
    arg_0x8 = 0u;
    if (((int32_t)t2) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c3819;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_102c37fe:;
E_102c37fe:;
    t3 = arg_0x8;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) png_free_data(0u, ((void *)ecx), t3, arg1, 0x4000u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)((struct o_1004e8d0_v8471 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    arg_0x8 = (uint32_t)arg_0x8 + 1u;
    if (((int32_t)arg_0x8) < ((int32_t)((struct o_1004e8d0_v8471 *)esi)->f_30))
    {
        eax = arg_0x8;
        ecx = t4;
        edx = t5;
        goto L_102c37fe;
    }
    eax = arg_0x8;
    ecx = t4;
    edx = t5;
L_102c3819:;
E_102c3819:;
    t6 = ((struct o_102c379b_v608 *)esi)->f_38;
    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t6, (*out_eax), edx, out_edx));
    t7 = (*out_edx);
    ((struct o_102c379b_v608 *)esi)->f_38 = 0u;
    ((struct o_102c379b_v608 *)esi)->f_30 = 0u;
    edx = t7;
    loc_14 = t6;
    goto L_102c382a;
L_102c39fa:;
E_102c39fa:;
    if (((struct o_102c379b_v619 *)esi)->f_c0 == 0)
    {
        goto L_102c3a3f;
    }
    eax = ((struct o_102c379b_v619 *)esi)->f_c0;
E_102c3a04:;
    if (((int32_t)eax) <= 0)
    {
        goto L_102c3a25;
    }
    edi = 0u;
L_102c3a0a:;
E_102c3a0a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t43 = ((XI_AT(-36) png_free_data(0u, ((void *)ecx), edi, arg1, 0x200u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)((struct o_102c379b_v634 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_102c379b_v634 *)esi)->f_c0))
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        edi = (uint32_t)edi + 1u;
        goto L_102c3a0a;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
L_102c3a25:;
E_102c3a25:;
    t46 = ((struct o_102c302d_2 *)esi)->f_bc;
    (XI_AT(-28) png_free(0u, (struct o_102c447c_1 *)arg1, t46, (*out_eax), edx, out_edx));
    t47 = (*out_edx);
    ((struct o_102c302d_2 *)esi)->f_bc = 0u;
    ((struct o_102c302d_2 *)esi)->f_c0 = 0u;
    edx = t47;
    loc_14 = t46;
    goto L_102c3a3d;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_free_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) png_free_data(((a0) == 0x102c37abu ? 1u : (a0) == 0x102c37b6u ? 2u : (a0) == 0x102c37c9u ? 3u : (a0) == 0x102c37cfu ? 4u : (a0) == 0x102c37d6u ? 5u : (a0) == 0x102c37e4u ? 6u : (a0) == 0x102c37f6u ? 7u : (a0) == 0x102c37feu ? 8u : (a0) == 0x102c3819u ? 9u : (a0) == 0x102c382au ? 10u : (a0) == 0x102c382cu ? 11u : (a0) == 0x102c383au ? 12u : (a0) == 0x102c384eu ? 13u : (a0) == 0x102c385cu ? 14u : (a0) == 0x102c3860u ? 15u : (a0) == 0x102c3864u ? 16u : (a0) == 0x102c3895u ? 17u : (a0) == 0x102c389fu ? 18u : (a0) == 0x102c38c7u ? 19u : (a0) == 0x102c38ddu ? 20u : (a0) == 0x102c38e1u ? 21u : (a0) == 0x102c38eeu ? 22u : (a0) == 0x102c391bu ? 23u : (a0) == 0x102c392cu ? 24u : (a0) == 0x102c3934u ? 25u : (a0) == 0x102c393eu ? 26u : (a0) == 0x102c3976u ? 27u : (a0) == 0x102c3980u ? 28u : (a0) == 0x102c3986u ? 29u : (a0) == 0x102c399eu ? 30u : (a0) == 0x102c39b8u ? 31u : (a0) == 0x102c39bcu ? 32u : (a0) == 0x102c39cau ? 33u : (a0) == 0x102c39d2u ? 34u : (a0) == 0x102c39dcu ? 35u : (a0) == 0x102c39fau ? 36u : (a0) == 0x102c3a04u ? 37u : (a0) == 0x102c3a0au ? 38u : (a0) == 0x102c3a25u ? 39u : (a0) == 0x102c3a3du ? 40u : (a0) == 0x102c3a3fu ? 41u : (a0) == 0x102c3a4cu ? 42u : (a0) == 0x102c3a60u ? 43u : (a0) == 0x102c3a6eu ? 44u : (a0) == 0x102c3a86u ? 45u : (a0) == 0x102c3a96u ? 46u : (a0) == 0x102c3a9eu ? 47u : (a0) == 0x102c3aa5u ? 48u : (a0) == 0x102c3ac7u ? 49u : (a0) == 0x102c3addu ? 50u : (a0) == 0x102c3ae4u ? 51u : (a0) == 0x102c3aebu ? 52u : (a0) == 0x102c3aefu ? 53u : (a0) == 0x102c3af7u ? 54u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
