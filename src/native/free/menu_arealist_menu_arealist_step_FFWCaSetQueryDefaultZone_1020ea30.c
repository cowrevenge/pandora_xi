/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ea30 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone_1020ea30.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "menu_arealist_fn_1020f250_1020f250.h"
#include "menu_arealist_fn_1020f260_1020f260.h"
#include "menu_arealist_menu_arealist_shared_step_a_1020e800.h"
#include "menu_arealist_menu_arealist_shared_step_b_1020e7d0.h"
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uintptr_t menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1020e570_t32 *t34;
    uintptr_t t35;
    struct o_101d89c0_0 *t36;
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
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea42;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea49;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea5f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea74;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea85;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ea96;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eaa1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eab6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eac1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ead7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eae2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eaf3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb31;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb48;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb52;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb5c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb6c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb82;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eb99;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ebc7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ebdc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ebdf;
        default:
            break;
    }
    if ((*((uint16_t *)arg_0x4)) == 0u)
    {
        eax = arg_0x4;
        loc_4 = self;
    }
    else
    {
        eax = arg_0x4;
    E_1020ea42:;
        ecx = self;
        edx = in_edx;
        loc_4 = eax;
    L_1020ea49:;
    E_1020ea49:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = *((uint16_t *)eax);
        t2 = menu_arealist_menu_arealist_shared_step_c(0u, t1, (*out_eax), (*out_ecx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            ecx = t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            ebp = t1;
        E_1020ea5f:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t5 = StringPageDestroyAll((void *)(*out_ecx), ebp, (*out_edx), 0x14u, ebp, &pnx_callee_eax, out_ecx, out_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = t5;
            E_1020ea74:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t8 = (uint32_t)FFWCaSetQueryDefaultZone(ebp);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if ((t8 & 2u) == 0u)
                {
                    ecx = t9;
                    edx = t10;
                }
                else
                {
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                E_1020ea85:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t11 = FFWCaSetQueryDefaultZone(ebp);
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    if (!((uint32_t)t11 & 1u))
                    {
                        ecx = t12;
                        edx = t13;
                    }
                    else
                    {
                        eax = t11;
                        edx = t13;
                    E_1020ea96:;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = eax;
                            t14 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        if (((uint8_t)t14) == 0u)
                        {
                            eax = t14;
                            edx = t16;
                            goto L_1020eab6;
                        }
                        eax = t14;
                        ecx = t15;
                        edx = t16;
                    E_1020eaa1:;
                        t17 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ea30_1 *)self)->f_70;
                        *out_eax = t17;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t18 = menu_arealist_menu_arealist_shared_step_b((*out_ecx), ebp, t17, out_ecx);
                        t19 = (*out_ecx);
                        t20 = (*out_edx);
                        if (((uint8_t)t18) == 0u)
                        {
                            ecx = t19;
                            edx = t20;
                            goto L_1020ebc7;
                        }
                        eax = t18;
                        edx = t20;
                    L_1020eab6:;
                    E_1020eab6:;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = eax;
                            t21 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t22 = (*out_ecx);
                        t23 = (*out_edx);
                        if (((uint8_t)t21) == 0u)
                        {
                            eax = t21;
                            edx = t23;
                            goto L_1020ead7;
                        }
                        eax = t21;
                        ecx = t22;
                        edx = t23;
                    E_1020eac1:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t24 = menu_arealist_menu_arealist_shared_step_b((*out_ecx), ebp, 0xffu, out_ecx);
                        t25 = (*out_ecx);
                        t26 = (*out_edx);
                        if (((uint8_t)t24) == 0u)
                        {
                            ecx = t25;
                            edx = t26;
                            goto L_1020ebc7;
                        }
                        eax = t24;
                        edx = t26;
                    L_1020ead7:;
                    E_1020ead7:;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = eax;
                            t27 = (menu_arealist_fn_1020f260((struct o_1020f230_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        }
                        t28 = (*out_ecx);
                        t29 = (*out_edx);
                        if (((uint8_t)t27) == 0u)
                        {
                            goto L_1020eaf3;
                        }
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    E_1020eae2:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t30 = (menu_arealist_menu_arealist_shared_step_a((*out_ecx), ebp, &pnx_callee_eax, out_edx), pnx_callee_eax);
                        }
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        if (((uint8_t)t30) == 0u)
                        {
                            ecx = t31;
                            edx = t32;
                            goto L_1020ebc7;
                        }
                    L_1020eaf3:;
                    E_1020eaf3:;
                        t33 = ((struct o_1020ea30_1 *)self)->f_54;
                        t34 = ((struct o_1020ea30_1 *)self)->f_64;
                        t35 = ((struct o_1020ea30_1 *)self)->f_60;
                        t34->a_0[(int32_t)((uint32_t)t33)].f_0 = ebp;
                        t36 = (struct o_101d89c0_0 *)XI_NARROW(((uint32_t)t33 * 0x54u) + (uint32_t)t35);
                        t37 = (uintptr_t)(&t34->a_0[(int32_t)((uint32_t)t33)]);
                        arg_0x4 = t37;
                        *out_eax = t37;
                        t38 = YkWndListItem_Set((struct o_101f4b20_0 *)t36, 0x80808080u, 0u, 1u, ebx, (uintptr_t)t34, out_edx);
                        t39 = (*out_edx);
                        *out_edx = t39;
                        {
                            pnx_callee_eax = t38;
                            t40 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t41 = (*out_edx);
                        if (((uint8_t)t40) == 0u)
                        {
                            eax = t40;
                            edx = t41;
                            edi = (uintptr_t)t36;
                        E_1020eb5c:;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = eax;
                                t45 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t46 = (*out_ecx);
                            t47 = (*out_edx);
                            if (((uint8_t)t45) == 0u)
                            {
                                eax = t45;
                                ecx = t46;
                                edx = t47;
                            E_1020eb82:;
                                *out_ebx = ebx;
                                *out_eax = eax;
                                *out_edx = edx;
                                {
                                    l_18.f_0 = 0x80808080u;
                                    l_14.f_0 = in_edi;
                                    t50 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), ebp, 0u, &pnx_callee_eax, out_ecx, out_edx);
                                }
                                t51 = (*out_edx);
                                YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), 0x80808080u, 1u, 0x21u, t50, t51, out_edx);
                                t52 = (*out_ecx);
                                t53 = (*out_edx);
                                ecx = t52;
                                edx = t53;
                            }
                            else
                            {
                                eax = t45;
                                edx = t47;
                            E_1020eb6c:;
                                YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), 0x80808080u, 1u, 0x34u, ebp, edx, out_edx);
                                t48 = (*out_ecx);
                                t49 = arg_0x4;
                                ((struct o_10005a40_v6148 *)t49)->f_4 = (uint8_t)1u;
                                ecx = t48;
                                edx = t49;
                            }
                        }
                        else
                        {
                            eax = t40;
                            edx = t41;
                            edi = (uintptr_t)t36;
                        E_1020eb31:;
                            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), 0x80808080u, 1u, 0x34u, ebp, edx, out_edx);
                            t42 = (*out_ecx);
                            t43 = (*out_edx);
                            if (((struct o_1020ea30_1 *)self)->f_6c != 1u)
                            {
                                edx = t43;
                            E_1020eb52:;
                                t44 = arg_0x4;
                                ((struct o_10005a40_v6148 *)t44)->f_4 = (uint8_t)1u;
                                ecx = t44;
                            }
                            else
                            {
                                ecx = t42;
                                edx = t43;
                            E_1020eb48:;
                                ((struct o_10005a40_v6148 *)arg_0x4)->f_4 = (uint8_t)0u;
                            }
                        }
                    E_1020eb99:;
                        t54 = arg_0x4;
                        ((struct o_101f1230_v1171 *)edi)->f_48 = t54;
                        *out_eax = t54;
                        *out_ecx = ecx;
                        t55 = StringPageDestroyAll((void *)(*out_ecx), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
                        t56 = (*out_ecx);
                        ((struct o_101f1230_v1171 *)edi)->f_4c = t55;
                        t57 = ((uint32_t)t56 & 0xffff0000u) | ((uint16_t)((uint32_t)((struct o_1020ea30_1 *)self)->f_54 + 1u));
                        t58 = ((struct o_1020ea30_1 *)self)->f_60;
                        t59 = (uint32_t)((struct o_1020ea30_1 *)self)->f_54 + 1u;
                        ((struct o_1020ea30_1 *)self)->f_54 = t59;
                        *out_esi = self;
                        *out_edi = (uintptr_t)((struct o_101f1230_v1171 *)edi);
                        (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)self, t58, t57, 1u, t58, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                        t60 = (*out_ecx);
                        t61 = (*out_edx);
                        ecx = t60;
                        edx = t61;
                    }
                }
            }
        }
    L_1020ebc7:;
    E_1020ebc7:;
        if (((struct o_101fc7e0_v247 *)loc_4)->f_2 != 0u)
        {
            eax = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_4)->f_2);
            loc_4 = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_4)->f_2);
            goto L_1020ea49;
        }
        eax = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_4)->f_2);
        loc_4 = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_4)->f_2);
    E_1020ebdc:;
    }
E_1020ebdf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a15) menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(((a0) == 0x1020ea42u ? 1u : (a0) == 0x1020ea49u ? 2u : (a0) == 0x1020ea5fu ? 3u : (a0) == 0x1020ea74u ? 4u : (a0) == 0x1020ea85u ? 5u : (a0) == 0x1020ea96u ? 6u : (a0) == 0x1020eaa1u ? 7u : (a0) == 0x1020eab6u ? 8u : (a0) == 0x1020eac1u ? 9u : (a0) == 0x1020ead7u ? 10u : (a0) == 0x1020eae2u ? 11u : (a0) == 0x1020eaf3u ? 12u : (a0) == 0x1020eb31u ? 13u : (a0) == 0x1020eb48u ? 14u : (a0) == 0x1020eb52u ? 15u : (a0) == 0x1020eb5cu ? 16u : (a0) == 0x1020eb6cu ? 17u : (a0) == 0x1020eb82u ? 18u : (a0) == 0x1020eb99u ? 19u : (a0) == 0x1020ebc7u ? 20u : (a0) == 0x1020ebdcu ? 21u : (a0) == 0x1020ebdfu ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
