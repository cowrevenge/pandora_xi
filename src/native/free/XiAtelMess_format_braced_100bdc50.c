/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bdc50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_format_braced_100bdc50.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_100bda70.h"
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_a_100bda50.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "message_expand_key_item_name_100bd9d0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t XiAtelMess_format_braced(uint32_t pnx_entry, struct o_100bdc50_1 *self, struct o_100bdc50_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100bdc50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_1002cb80_v75 *)(uintptr_t)(xi_my + (-176)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_1002cb80_v75 l_b0;
    uintptr_t l_90;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uintptr_t loc_bc;
    uintptr_t loc_c0;
    uintptr_t loc_c4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10001520_v178 *t31;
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
    struct o_10001520_v178 *t5;
    struct o_10001520_v178 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10001520_v178 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100bdc50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdc74;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdc7b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdccb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100bdd18;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bdd26;
        case 6:
            eax = (*out_eax);
            self = ((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdd33;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bdd99;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bdda1;
        case 9:
            eax = (*out_eax);
            self = ((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdde3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bde00;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_c0 = l_c0.f_0;
            goto E_100bde19;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_100bde21;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_100bde2f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bde3d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bde5a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bde8e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdebc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100bdef2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdf00;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100bdf37;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bdf45;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdf52;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100bdf92;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_100bdfa3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_100bdfb1;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_100bdfe9;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be012;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100be01b;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100bdc50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_c0 = l_c0.f_0;
            goto E_100be023;
        default:
            break;
    }
    l_b4.f_0 = in_ebx;
    l_b8.f_0 = in_esi;
    l_bc.f_0 = in_edi;
    if ((arg1->f_0 - 0x81u) > 9u)
    {
        eax = arg1->f_0 - 0x81u;
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = arg1->f_0 - 0x81u;
E_100bdc74:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100bdc7b;
        case 2:
            goto L_100bdccb;
        case 1:
            goto L_100bdd33;
        case 3:
            goto L_100bdde3;
        case 4:
            goto L_100bde3d;
        case 5:
            goto L_100bde8e;
        case 6:
            goto L_100bdebc;
        case 7:
            goto L_100bdf00;
        case 8:
            goto L_100bdf52;
        case 9:
            goto L_100bdfe9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100bdc7b:;
E_100bdc7b:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&l_90);
    l_c8.f_0 = (uintptr_t)(&arg1->p_1);
    l_cc.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_90);
    *out_edx = in_edx;
    t56 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), (struct o_100384b0_v27 *)(&l_90), (uintptr_t)(&l_b0), out_edx);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    t59 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t56))));
    l_c4.f_0 = (uintptr_t)t59;
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t59, (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)t59, t58, out_edx);
    t60 = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
    l_c0.f_0 = t60;
    t61 = (uint8_t)l_90;
    l_c4.f_0 = t61;
    *out_eax = self->f_4;
    *out_ecx = (uintptr_t)self;
    *out_edx = t61;
    t62 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (XiAtelMess_XiAtelMess_format_braced_inner_step(t61, t60, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
L_100be01b:;
E_100be01b:;
    if (eax != 0)
    {
        goto L_100bde19;
    }
L_100be023:;
E_100be023:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bdccb:;
E_100bdccb:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&l_90);
    l_c8.f_0 = (uintptr_t)(&arg1->p_1);
    l_cc.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_b0);
    *out_edx = (uintptr_t)(&l_90);
    t47 = XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(&self->a_50[0]), (struct o_10094190_v347 *)(&arg1->p_1), (struct o_100384b0_v27 *)(&l_90), eax, out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    t50 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t47))));
    l_c4.f_0 = (uintptr_t)t50;
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t50, (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)t50, t49, out_edx);
    t51 = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
    l_c0.f_0 = t51;
    t52 = (uint8_t)l_90;
    l_c4.f_0 = t52;
    *out_eax = t52;
    *out_edx = t51;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t53 = (XiAtelMess_XiAtelMess_format_braced_inner_step_a(t52, t51, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t54 = (*out_edx);
    if (t53 != 0)
    {
        eax = t53;
        edx = t54;
        goto L_100bdd26;
    }
    eax = t53;
E_100bdd18:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bdd26:;
E_100bdd26:;
    l_c0.f_0 = eax;
    t55 = self->f_704;
    l_c4.f_0 = t55;
    ecx = t55;
    loc_c0 = eax;
    loc_c4 = t55;
L_100bde21:;
E_100bde21:;
    *out_eax = eax;
    t67 = XiAtelMess_XiAtelMess_copy_text_escaped(loc_c4, loc_c0, edx);
    self->f_704 = t67;
    eax = t67;
    loc_b4 = l_b4.f_0;
    loc_b8 = l_b8.f_0;
    loc_bc = l_bc.f_0;
L_100bde2f:;
E_100bde2f:;
    *out_ebx = loc_b4;
    *out_esi = loc_b8;
    *out_edi = loc_bc;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100bdd33:;
E_100bdd33:;
    l_c0.f_0 = (uintptr_t)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2)));
    l_c4.f_0 = (uintptr_t)(&l_b0);
    l_c8.f_0 = (uintptr_t)(&arg1->p_1);
    l_cc.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)self;
    t28 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)(&l_b0), (uintptr_t)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2))), out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    t31 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t28))));
    l_c4.f_0 = (uintptr_t)t31;
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    t32 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t31, (struct o_100bdbe0_2 *)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2))), (uintptr_t)t31, t30, out_edx);
    t33 = ((uint32_t)t32 & 0xffff0000u) | ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_2;
    l_cc.f_0 = t33;
    *out_eax = t33;
    {
        l_cc.f_0 = t33;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-208) message_expand_key_item_name((*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = ((uint32_t)t34 & 0xffff0000u) | ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)(*((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2)))].f_0_2;
    l_d0.f_0 = t35;
    *out_eax = t35;
    *out_edx = self->f_4;
    t36 = self->f_4;
    {
        l_d0.f_0 = t35;
        pnx_callee_eax = (*out_eax);
        t37 = ((XI_AT(-212) message_expand_key_item_name((*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    if (t34 == 0)
    {
        eax = t37;
        goto L_100be023;
    }
    eax = t37;
    edx = t38;
    ebx = t37;
    edi = t34;
E_100bdd99:;
    if (ebx == 0)
    {
        goto L_100be023;
    }
E_100bdda1:;
    l_c0.f_0 = edi;
    t39 = self->f_704;
    l_c4.f_0 = t39;
    *out_eax = eax;
    *out_ecx = t39;
    t40 = XiAtelMess_XiAtelMess_copy_text_escaped(t39, edi, edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&g_1034f2b8);
    l_cc.f_0 = t40;
    self->f_704 = t40;
    *out_ecx = t41;
    t43 = XiAtelMess_XiAtelMess_copy_text_escaped(t40, (uintptr_t)(&g_1034f2b8), t42);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_d0.f_0 = ebx;
    l_d4.f_0 = t43;
    self->f_704 = t43;
    t46 = XiAtelMess_XiAtelMess_copy_text_escaped(t43, ebx, t45);
    self->f_704 = t46;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return ((uint32_t)t46 & 0xffffff00u) | 1u;
L_100bdde3:;
E_100bdde3:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_b0), out_edx);
    if (((uint16_t)l_b0.f_0) >= 8u)
    {
        eax = l_b0.f_0;
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = l_b0.f_0;
E_100bde00:;
    ecx = self->f_4;
    edx = (uint32_t)((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)eax].f_0_4 * 5u;
    eax = (uintptr_t)(&g_10488210.a_0[(int32_t)((uint32_t)((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)eax].f_0_4)]);
L_100bde19:;
E_100bde19:;
    l_c0.f_0 = eax;
    t66 = self->f_704;
    l_c4.f_0 = t66;
    loc_c0 = eax;
    eax = t66;
    loc_c4 = t66;
    goto L_100bde21;
L_100bde3d:;
E_100bde3d:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    if (((uint16_t)l_b0.f_0) >= 8u)
    {
        eax = l_b0.f_0;
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = l_b0.f_0;
E_100bde5a:;
    t24 = self->f_4;
    self->f_6ec = (uint8_t)1u;
    t25 = ((struct o_100bdc50_v271 *)t24)->a_c64[(uint16_t)eax].f_0_4;
    t26 = *(uint8_t *)(r_10488210 + XI_BY(0x10, 0x14) + ((int32_t)((uint32_t)((struct o_100bdc50_v271 *)t24)->a_c64[(uint16_t)eax].f_0_4)) * XI_BY(20, 28));
    t27 = l_bc.f_0;
    self->f_6ed = (uint8_t)((uint8_t)t26);
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = t27;
    return (((uint32_t)t25 | t26) & 0xffffff00u) | 1u;
L_100bde8e:;
E_100bde8e:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    eax = (uint16_t)l_b0.f_0;
    ecx = (uintptr_t)(&self->p_7f0);
    edx = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
L_100be012:;
E_100be012:;
    l_c0.f_0 = edx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-196) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)ecx, edx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_101c8450_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    goto L_100be01b;
L_100bdebc:;
E_100bdebc:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    t16 = (*out_edx);
    t17 = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
    l_c0.f_0 = t17;
    *out_eax = t17;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-196) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)(&self->p_788), t17, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_101c8450_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_ecx);
    if (t18 != 0)
    {
        eax = t18;
        ecx = t19;
        goto L_100bdf45;
    }
    eax = t18;
E_100bdef2:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bdf00:;
E_100bdf00:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)(&l_b0), in_edx, out_edx);
    t12 = ((struct o_100bdc50_v271 *)self->f_4)->a_c50[(uint16_t)l_b0.f_0];
    l_c0.f_0 = t12;
    *out_eax = self->f_4;
    t13 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-196) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)(&self->p_858), t12, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_101c8450_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    if (t14 != 0)
    {
        eax = t14;
        ecx = t15;
        goto L_100bdf45;
    }
    eax = t14;
E_100bdf37:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bdf45:;
E_100bdf45:;
    l_c0.f_0 = eax;
    t20 = self->f_704;
    l_c4.f_0 = t20;
    edx = t20;
    loc_c0 = eax;
    loc_c4 = t20;
    goto L_100bde21;
L_100bdf52:;
E_100bdf52:;
    l_c0.f_0 = (uintptr_t)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2)));
    l_c4.f_0 = (uintptr_t)(&l_b0);
    l_c8.f_0 = (uintptr_t)(&arg1->p_1);
    l_cc.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_b0);
    t2 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), (uintptr_t)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2))), in_edx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (struct o_10001520_v178 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)t2))));
    l_c4.f_0 = (uintptr_t)t5;
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    *out_ecx = t3;
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)t5, (struct o_100bdbe0_2 *)(((uintptr_t *)((unsigned char *)&l_b0.f_0 + 2))), (uintptr_t)t5, t4, out_edx);
    t6 = (*out_ecx);
    if (((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4 == 0)
    {
        eax = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = ((struct o_100bdc50_v271 *)self->f_4)->a_c64[(uint16_t)l_b0.f_0].f_0_4;
    ecx = t6;
    edx = (uint16_t)l_b0.f_0;
E_100bdf92:;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 1u;
    l_c8.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XiAtelMess_format_braced_shared_step(eax, 1u, 0);
    t8 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        edx = t8;
        goto L_100bdfb1;
    }
    eax = t7;
E_100bdfa3:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100bdfb1:;
E_100bdfb1:;
    l_c0.f_0 = eax;
    l_c4.f_0 = (uintptr_t)(&g_1035d5f0);
    l_c8.f_0 = (uintptr_t)(&l_80);
    *out_ebx = (uintptr_t)(&self->a_50[0]);
    *out_ecx = (uintptr_t)(&l_80);
    {
        l_c0.f_0 = eax;
        l_bc.f_0 = l_bc.f_0;
        l_b8.f_0 = l_b8.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-204, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1035d5f0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1035d5f0)));
    }
    t9 = (*out_ecx);
    l_cc.f_0 = (uintptr_t)(&l_80);
    t10 = self->f_704;
    l_d0.f_0 = t10;
    *out_eax = t10;
    t11 = XiAtelMess_XiAtelMess_copy_text_escaped(t10, (uintptr_t)(&l_80), (uintptr_t)(&l_80));
    self->f_704 = t11;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_100bdfe9:;
E_100bdfe9:;
    l_c0.f_0 = (uintptr_t)(&l_b0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_1);
    l_c8.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uintptr_t)(&arg1->p_1), (struct o_100bdbe0_2 *)(&l_b0), eax, (uintptr_t)(&self->a_50[0]), out_edx);
    eax = (uint16_t)l_b0.f_0;
    ecx = (uintptr_t)(&self->p_8c0);
    edx = ((struct o_100bdc50_v271 *)self->f_4)->a_c50[(uint16_t)l_b0.f_0];
    goto L_100be012;
    return 0u;
}

#undef fn_10312031
#undef l_80
#undef l_90
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) XiAtelMess_format_braced(((a0) == 0x100bdc74u ? 1u : (a0) == 0x100bdc7bu ? 2u : (a0) == 0x100bdccbu ? 3u : (a0) == 0x100bdd18u ? 4u : (a0) == 0x100bdd26u ? 5u : (a0) == 0x100bdd33u ? 6u : (a0) == 0x100bdd99u ? 7u : (a0) == 0x100bdda1u ? 8u : (a0) == 0x100bdde3u ? 9u : (a0) == 0x100bde00u ? 10u : (a0) == 0x100bde19u ? 11u : (a0) == 0x100bde21u ? 12u : (a0) == 0x100bde2fu ? 13u : (a0) == 0x100bde3du ? 14u : (a0) == 0x100bde5au ? 15u : (a0) == 0x100bde8eu ? 16u : (a0) == 0x100bdebcu ? 17u : (a0) == 0x100bdef2u ? 18u : (a0) == 0x100bdf00u ? 19u : (a0) == 0x100bdf37u ? 20u : (a0) == 0x100bdf45u ? 21u : (a0) == 0x100bdf52u ? 22u : (a0) == 0x100bdf92u ? 23u : (a0) == 0x100bdfa3u ? 24u : (a0) == 0x100bdfb1u ? 25u : (a0) == 0x100bdfe9u ? 26u : (a0) == 0x100be012u ? 27u : (a0) == 0x100be01bu ? 28u : (a0) == 0x100be023u ? 29u : 0u), (struct o_100bdc50_1 *)(uintptr_t)(a1), (struct o_100bdc50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100bdc50_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
