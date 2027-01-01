/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bbd80 */
#define XI_TYPED
#include "XiEvent_CodeChocoboRace_100bbd80.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_CodeChocoboRace_inner_step_100f9850.h"
#include "XiEvent_CodeChocoboRace_inner_step_a_100f9820.h"
#include "XiEvent_CodeChocoboRace_inner_step_b_100f97f0.h"
#include "XiEvent_CodeChocoboRace_inner_step_c_100f97c0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeChocoboRace(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1003b4e0_4 *machine_edi, struct o_100afee0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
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
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_100bbd80_v181 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10002760_0 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbda9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbdb8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbdcd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbde0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbde3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbdf6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbdfe;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe13;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe21;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe36;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe39;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe3c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe44;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe49;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe4e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe52;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe5a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe6b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe79;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe8e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe91;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe94;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbe9c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbea2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbeaa;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbec0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbed1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbede;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbeee;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbef0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100bbf02;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 0x60u)
    {
        goto L_100bbf02;
    }
    eax = t1;
    edx = t1;
E_100bbda9:;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_100bbdb8;
        case 32:
            ecx = 1u;
            goto L_100bbdfe;
        case 64:
            ecx = 2u;
            goto L_100bbe5a;
        case 96:
            ecx = 3u;
            goto L_100bbec0;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            goto L_100bbf02;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bbdb8:;
E_100bbdb8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XiEvent_CodeChocoboRace_inner_step_c(0, &pnx_callee_eax), ((struct o_100bbd80_v181 *)pnx_callee_eax));
    }
    t27 = (*out_edx);
    if (t26 == 0)
    {
        eax = (uintptr_t)t26;
        edx = t27;
        ebx = 0u;
        goto L_100bbef0;
    }
    eax = (uintptr_t)t26;
    edx = t27;
    edi = (uintptr_t)t26;
E_100bbdcd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t28 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    if (t28 == 0)
    {
        eax = t28;
        edx = t29;
        goto L_100bbeee;
    }
    eax = t28;
    ecx = t28;
    edx = t29;
E_100bbde0:;
    if (ecx == 1u)
    {
    E_100bbdf6:;
        ebx = ((struct o_1003b210_v286 *)edi)->f_4;
    }
    else
    {
        ecx = (uint32_t)ecx - 1u;
    E_100bbde3:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = (uint32_t)ErrorReport_NoOpVarargsA();
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
        ebx = 0u;
    }
L_100bbef0:;
E_100bbef0:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-24) XiEvent_setwork(6u, ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
L_100bbf02:;
E_100bbf02:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100bbdfe:;
E_100bbdfe:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XiEvent_CodeChocoboRace_inner_step_b(0, &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        edx = t18;
        ebx = 0u;
        goto L_100bbeaa;
    }
    eax = t17;
    edx = t18;
    edi = t17;
E_100bbe13:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t19 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)t19) >= 8)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_100bbe52;
    }
    eax = t19;
E_100bbe21:;
    *out_eax = eax;
    *out_edx = (uint32_t)eax * 3u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t22 = ((XI_AT(-20) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (t22 == 0)
    {
        edx = t23;
        edi = ((uint32_t)eax * 0xcu) + (uint32_t)edi;
        eax = t22;
        goto L_100bbe4e;
    }
    ecx = t22;
    edx = t23;
    edi = ((uint32_t)eax * 0xcu) + (uint32_t)edi;
    eax = t22;
E_100bbe36:;
    if (ecx == 1u)
    {
        goto L_100bbe49;
    }
    ecx = (uint32_t)ecx - 1u;
E_100bbe39:;
    if (ecx == 1u)
    {
        goto L_100bbe44;
    }
    ecx = (uint32_t)ecx - 1u;
E_100bbe3c:;
L_100bbea2:;
E_100bbea2:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (uint32_t)ErrorReport_NoOpVarargsA();
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    ebx = 0u;
L_100bbeaa:;
E_100bbeaa:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-24) XiEvent_setwork(8u, ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100bbe44:;
E_100bbe44:;
    ebx = ((struct o_100bbd80_v287 *)edi)->f_8;
    goto L_100bbeaa;
L_100bbe49:;
E_100bbe49:;
    ebx = ((struct o_1003b210_v286 *)edi)->f_4;
    goto L_100bbeaa;
L_100bbe4e:;
E_100bbe4e:;
    ebx = *((uintptr_t *)edi);
    goto L_100bbeaa;
L_100bbe52:;
E_100bbe52:;
    goto L_100bbea2;
L_100bbe5a:;
E_100bbe5a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XiEvent_CodeChocoboRace_inner_step_a(0, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
        ebx = 0u;
        goto L_100bbeaa;
    }
    eax = t10;
    edx = t11;
    edi = t10;
E_100bbe6b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((int32_t)t12) >= 32)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100bbe9c;
    }
    eax = t12;
    edx = t14;
E_100bbe79:;
    *out_eax = (uint32_t)eax * 3u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-20) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (t15 == 0)
    {
        edx = t16;
        edi = ((uint32_t)eax * 0xcu) + (uint32_t)edi;
        eax = t15;
        goto L_100bbe4e;
    }
    ecx = t15;
    edx = t16;
    edi = ((uint32_t)eax * 0xcu) + (uint32_t)edi;
    eax = t15;
E_100bbe8e:;
    if (ecx == 1u)
    {
        goto L_100bbe49;
    }
    ecx = (uint32_t)ecx - 1u;
E_100bbe91:;
    if (ecx == 1u)
    {
        goto L_100bbe44;
    }
    ecx = (uint32_t)ecx - 1u;
E_100bbe94:;
    goto L_100bbea2;
L_100bbe9c:;
E_100bbe9c:;
    goto L_100bbea2;
L_100bbec0:;
E_100bbec0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiEvent_CodeChocoboRace_inner_step(0, &pnx_callee_eax), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        ebx = 0u;
        goto L_100bbef0;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    edi = (uintptr_t)t3;
E_100bbed1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t7;
        goto L_100bbeee;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_100bbede:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (uint32_t)ErrorReport_NoOpVarargsA();
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    ebx = 0u;
    goto L_100bbef0;
L_100bbeee:;
E_100bbeee:;
    ebx = *((uintptr_t *)edi);
    goto L_100bbef0;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeChocoboRace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeChocoboRace(((a0) == 0x100bbda9u ? 1u : (a0) == 0x100bbdb8u ? 2u : (a0) == 0x100bbdcdu ? 3u : (a0) == 0x100bbde0u ? 4u : (a0) == 0x100bbde3u ? 5u : (a0) == 0x100bbdf6u ? 6u : (a0) == 0x100bbdfeu ? 7u : (a0) == 0x100bbe13u ? 8u : (a0) == 0x100bbe21u ? 9u : (a0) == 0x100bbe36u ? 10u : (a0) == 0x100bbe39u ? 11u : (a0) == 0x100bbe3cu ? 12u : (a0) == 0x100bbe44u ? 13u : (a0) == 0x100bbe49u ? 14u : (a0) == 0x100bbe4eu ? 15u : (a0) == 0x100bbe52u ? 16u : (a0) == 0x100bbe5au ? 17u : (a0) == 0x100bbe6bu ? 18u : (a0) == 0x100bbe79u ? 19u : (a0) == 0x100bbe8eu ? 20u : (a0) == 0x100bbe91u ? 21u : (a0) == 0x100bbe94u ? 22u : (a0) == 0x100bbe9cu ? 23u : (a0) == 0x100bbea2u ? 24u : (a0) == 0x100bbeaau ? 25u : (a0) == 0x100bbec0u ? 26u : (a0) == 0x100bbed1u ? 27u : (a0) == 0x100bbedeu ? 28u : (a0) == 0x100bbeeeu ? 29u : (a0) == 0x100bbef0u ? 30u : (a0) == 0x100bbf02u ? 31u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1003b4e0_4 *)(uintptr_t)(a6), (struct o_100afee0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
