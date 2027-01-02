/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbed0 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_OnKey_101dbed0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_fn_1021cac0_1021cac0.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndBank_GetIdxData_101dc230.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndItem_fn_101f1160_101f1160.h"
#include "container_icon_by_id_101dc110.h"
#include "gcItemMovSet_100eb710.h"

uintptr_t YkWndMyroomBankCtrlMove_OnKey(uint32_t pnx_entry, struct o_101dbed0_1 *self, uintptr_t arg4, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_1002c800_v1 *machine_edi, struct o_101dbed0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_101dbed0_16 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10005a40_v6162 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1002c800_v1 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10005a40_v6162 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    struct o_101dbed0_v348 *t47;
    uint32_t t48;
    uintptr_t t49;
    struct o_1002dc10_v2434 *t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10132f60_13 *t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_101dbed0_v348 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbee1;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbee8;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbeef;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf11;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf18;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf30;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf4c;
        case 8:
            eax = (*out_eax);
            self = ((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf8d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbf98;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbfb6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbfe3;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc00d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc012;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc016;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc01a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc022;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc03c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc050;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc05c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc071;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc07b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc085;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc09c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc0a3;
        case 25:
            eax = (*out_eax);
            self = ((struct o_101dbed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc0cd;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dc101;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)arg_0x4))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
        goto L_101dbf8d;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
E_101dbee1:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_101dc101;
    }
    eax = (uint32_t)eax - 1u;
E_101dbee8:;
    if (self->f_4 == 0u)
    {
        goto L_101dbf11;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
E_101dbeef:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_101dbed0_1 *)(*out_ecx)), 5u, (*out_edx), 0xeu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        *out_ecx = g_105781f8;
        t3 = (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t1, 2u, out_ecx, out_edx));
    }
    t4 = (*out_edx);
    self->f_4 = (uint8_t)0u;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
L_101dbf11:;
E_101dbf11:;
    if (self->f_10 != 0)
    {
        eax = self->f_10;
    E_101dbf30:;
        ((struct o_10130a80_v322 *)g_10663740)->f_91 = (uint8_t)1u;
        t10 = self->f_8;
        *out_eax = eax;
        *out_edx = t10;
        {
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t10, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
    E_101dbf18:;
        *out_eax = (uintptr_t)(*((struct o_1002dc10_v2434 **)self->f_8));
        *out_edx = in_edx;
        t5 = *((struct o_1002dc10_v2434 **)self->f_8);
        t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_8, (uintptr_t)0u, 0u);
        t7 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t7;
            t8 = ((XI_AT(-16) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, t6, 0, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_101dbf4c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (container_icon_by_id((struct o_10162560_v313 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    ((struct o_101dbed0_v230 *)g_10663748)->f_14 = t13;
    t14 = g_10663748;
    ((struct o_101dbed0_v230 *)t14)->f_18 = (uintptr_t)self;
    t15 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    *out_eax = g_10663748;
    t16 = g_10663748;
    t17 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t15, 0u, t14, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    {
        *out_ecx = g_105781f8;
        t19 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t20 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t20;
    return t19;
L_101dbf8d:;
E_101dbf8d:;
    if (self->f_4 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
        goto L_101dc0cd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
E_101dbf98:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t21 = self->f_0;
    t22 = XI_CALL_AT(-16, (uintptr_t)((struct o_1002dc10_v2434 *)t21)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t23 = (*out_edx);
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (container_icon_by_id((struct o_10162560_v313 *)self, &pnx_callee_eax), ((struct o_101dbed0_16 *)pnx_callee_eax));
    }
    t25 = (*out_edx);
    arg_0x4 = (uintptr_t)t24;
    if (self->f_10 != 0)
    {
        eax = self->f_10;
        ebp = t22;
    E_101dbfe3:;
        t33 = self->f_5;
        *out_edx = t33;
        t34 = YkWndItem_fn_101f1160((struct o_101f1160_0 *)g_10663740, t33, eax);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = g_10663740;
        t37 = ((struct o_10005a40_v6162 *)YkWndItem_fn_101f1160((struct o_101f1160_0 *)t36, (uint8_t)arg3, (uint8_t)arg3));
        t38 = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
        t39 = (*out_edx);
        eax = (uintptr_t)t37;
        ecx = t38;
        edx = t39;
        edi = (uintptr_t)t34;
    }
    else
    {
        edx = t25;
        ebp = t22;
    E_101dbfb6:;
        t26 = self->f_5;
        *out_edx = edx;
        t27 = (uintptr_t)YkWndBank_GetIdxData((struct o_101dc230_0 *)g_10663468, t26, t26);
        t28 = (*out_edx);
        *out_edx = t28;
        t29 = g_10663468;
        t30 = ((struct o_10005a40_v6162 *)YkWndBank_GetIdxData((struct o_101dc230_0 *)t29, (uint8_t)arg3, t27));
        t31 = (uintptr_t)((struct o_101dbed0_1 *)(*out_ecx));
        t32 = (*out_edx);
        eax = (uintptr_t)t30;
        ecx = t31;
        edx = t32;
        edi = t27;
    }
E_101dc00d:;
    if (((uint8_t)arg3) == self->f_5)
    {
    E_101dc050:;
        if ((uint32_t)((struct o_1004e8d0_v14007 *)edi)->f_4 <= 1u)
        {
            eax = ((struct o_1004e8d0_v14007 *)edi)->f_4;
        }
        else
        {
            eax = ((struct o_1004e8d0_v14007 *)edi)->f_4;
        E_101dc05c:;
            *out_eax = eax;
            *out_edx = edx;
            t51 = (uintptr_t)g_10621808;
            t52 = ((struct o_10132f60_13 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, t51, *((uint16_t *)edi), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t53 = ((void *)(*out_ecx));
            t54 = (*out_edx);
            if (t52 == 0)
            {
                eax = (uintptr_t)t52;
                ecx = (uintptr_t)t53;
                edx = t54;
            }
            else
            {
                eax = (uintptr_t)t52;
                ecx = (uintptr_t)t53;
                edx = t54;
            E_101dc071:;
                if (((struct o_10132f60_v233 *)eax)->f_14c0 == 0)
                {
                    eax = (uintptr_t)((struct o_10132f60_v233 *)eax)->f_14c0;
                }
                else
                {
                    eax = (uintptr_t)((struct o_10132f60_v233 *)eax)->f_14c0;
                E_101dc07b:;
                    if ((*((uint16_t *)eax)) <= 1u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                    E_101dc085:;
                        t55 = ((struct o_1003ebf0_v275 *)edi)->f_2;
                        *out_eax = eax;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = t55;
                        t56 = gcItemMovSet(((void *)(*out_ecx)), 0x52u, 1u, ebp, t55, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                        t57 = (*out_ecx);
                        t58 = (*out_edx);
                        if (ebp != 0)
                        {
                            eax = t56;
                            ecx = t57;
                            edx = t58;
                        }
                        else
                        {
                            ecx = t57;
                            edx = t58;
                        E_101dc09c:;
                            t59 = ((struct o_101dbed0_v348 *)arg_0x4);
                            t59->f_6 = (uint8_t)1u;
                            eax = (uintptr_t)t59;
                        }
                    }
                }
            }
        }
    }
    else
    {
    E_101dc012:;
        if (edi != 0)
        {
        E_101dc016:;
            if (eax != 0)
            {
            E_101dc01a:;
                if ((*((uint16_t *)edi)) == (*((uint16_t *)eax)))
                {
                E_101dc022:;
                    t40 = ((struct o_101dbed0_v355 *)edi)->f_4;
                    t41 = ((struct o_1003ebf0_v275 *)eax)->f_2;
                    t42 = ((struct o_101dbed0_v355 *)edi)->f_2;
                    *out_eax = (uintptr_t)((struct o_1003ebf0_v275 *)eax);
                    *out_edx = t42;
                    t43 = gcItemMovSet((void *)((struct o_101dbed0_1 *)(*out_ecx)), t41, t40, ebp, t42, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                    t44 = (*out_edx);
                    eax = t43;
                    edx = t44;
                }
            }
        }
    E_101dc03c:;
        t45 = (arg3 & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + 1u));
        t46 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(self->f_5 + 1u));
        *out_ebx = t45;
        *out_eax = t46;
        *out_edx = edx;
        t47 = ((struct o_101dbed0_v348 *)arg_0x4);
        t48 = KmItem_fn_1021cac0((struct o_1021cac0_0 *)t47, t46, t45, in_df, (uint32_t)(*out_ebx));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    }
E_101dc0a3:;
    *out_eax = eax;
    *out_edx = edx;
    t60 = StringPageDestroyAll(((void *)(*out_ecx)), 5u, (*out_edx), 0xeu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = g_105781f8;
    {
        *out_ecx = t62;
        t63 = (uint32_t)(XI_AT(-28) CTkHelp_SetHelpString((*out_eax), t60, 2u, out_ecx, out_edx));
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    self->f_4 = (uint8_t)0u;
    *out_edx = t65;
    t66 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t64, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t67 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t67;
    return t66;
L_101dc0cd:;
E_101dc0cd:;
    *out_eax = eax;
    *out_edx = in_edx;
    t68 = StringPageDestroyAll((void *)((struct o_101dbed0_1 *)(*out_ecx)), 6u, (*out_edx), 0xeu, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t69 = (*out_edx);
    t70 = g_105781f8;
    {
        *out_ecx = t70;
        t71 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t68, 2u, out_ecx, out_edx));
    }
    t72 = (*out_ecx);
    self->f_4 = (uint8_t)1u;
    self->f_5 = (uint8_t)((uint8_t)arg3);
    t73 = ((struct o_1003ebf0_v275 *)arg4)->f_2;
    self->f_6 = (uint8_t)((uint8_t)t73);
    *out_eax = (t71 & 0xffffff00u) | t73;
    *out_edx = arg4;
    t74 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)XI_NARROW((intptr_t)(int32_t)(((uint32_t)t72 & 0xffffff00u) | ((uint8_t)arg3))), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
L_101dc101:;
E_101dc101:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a15) YkWndMyroomBankCtrlMove_OnKey(((a0) == 0x101dbee1u ? 1u : (a0) == 0x101dbee8u ? 2u : (a0) == 0x101dbeefu ? 3u : (a0) == 0x101dbf11u ? 4u : (a0) == 0x101dbf18u ? 5u : (a0) == 0x101dbf30u ? 6u : (a0) == 0x101dbf4cu ? 7u : (a0) == 0x101dbf8du ? 8u : (a0) == 0x101dbf98u ? 9u : (a0) == 0x101dbfb6u ? 10u : (a0) == 0x101dbfe3u ? 11u : (a0) == 0x101dc00du ? 12u : (a0) == 0x101dc012u ? 13u : (a0) == 0x101dc016u ? 14u : (a0) == 0x101dc01au ? 15u : (a0) == 0x101dc022u ? 16u : (a0) == 0x101dc03cu ? 17u : (a0) == 0x101dc050u ? 18u : (a0) == 0x101dc05cu ? 19u : (a0) == 0x101dc071u ? 20u : (a0) == 0x101dc07bu ? 21u : (a0) == 0x101dc085u ? 22u : (a0) == 0x101dc09cu ? 23u : (a0) == 0x101dc0a3u ? 24u : (a0) == 0x101dc0cdu ? 25u : (a0) == 0x101dc101u ? 26u : 0u), (struct o_101dbed0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_1002c800_v1 *)(uintptr_t)(a13), (struct o_101dbed0_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
