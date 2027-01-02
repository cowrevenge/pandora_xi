/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254e20 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_a_10254e20.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_std_noop_indirect_a_a_inner_step_10255240.h"
#include "game_do_std_noop_indirect_a_shared_step_10256530.h"
#include "game_do_std_noop_indirect_a_shared_step_a_10255440.h"
#include "operator_delete_10311bf0.h"
#include "std_noop_indirect_a_10255430.h"

uintptr_t game_do_std_noop_indirect_a_a(uint32_t pnx_entry, struct o_10254e20_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, struct o_10254e20_1 *machine_ebx, struct o_10254e20_9 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10254e20_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10254e20_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10001520_v178 *t21;
    uintptr_t t22;
    struct o_10023290_v5 *t23;
    uintptr_t t24;
    struct o_10001520_v178 *t25;
    uintptr_t t26;
    uint32_t t3;
    struct o_10001520_v178 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001520_v178 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e5a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e61;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e6b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e74;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e82;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e84;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254e8b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ea0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ebb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ebf;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ec7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ed5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254ee5;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254eec;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254efd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f04;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f19;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f22;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f2b;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f35;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f39;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f3b;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f48;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f5e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10254f64;
        default:
            break;
    }
    t1 = (uint8_t)arg_0x4;
    t2 = arg_0x4;
    self->f_0 = (uint8_t)((uint8_t)t1);
    self->f_4 = 0u;
    self->f_8 = 0u;
    self->f_c = 0u;
    self->f_10 = (uint8_t)((uint8_t)t1);
    self->f_14 = 0;
    self->f_18 = 0;
    self->f_1c = 0u;
    if ((uintptr_t)(&self->f_10) == t2)
    {
        edx = (uint32_t)in_edx;
        goto L_10254f64;
    }
    edi = t2;
E_10254e5a:;
    if (((struct o_10254e20_v148 *)edi)->f_4 == 0)
    {
        eax = ((struct o_10254e20_v148 *)edi)->f_4;
        goto L_10254e6b;
    }
    eax = ((struct o_10254e20_v148 *)edi)->f_4;
E_10254e61:;
    if (((uint32_t)(((int32_t)(((struct o_1010beb0_v205 *)edi)->f_8 - (uint32_t)eax)) >> 2u)) != 0u)
    {
        ecx = (uint32_t)(((int32_t)(((struct o_1010beb0_v205 *)edi)->f_8 - (uint32_t)eax)) >> 2u);
        goto L_10254ebb;
    }
L_10254e6b:;
E_10254e6b:;
    if (eax == ((struct o_10063b80_v94 *)edi)->f_8)
    {
        goto L_10254e84;
    }
    ecx = 0u;
    edx = ((struct o_10063b80_v94 *)edi)->f_8;
L_10254e74:;
E_10254e74:;
    *((uint32_t *)ecx) = *((uint32_t *)eax);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) != edx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_10254e74;
    }
E_10254e82:;
L_10254e84:;
E_10254e84:;
    if (((struct o_1004e8d0_v14007 *)edi)->f_4 != 0)
    {
        eax = ((struct o_1004e8d0_v14007 *)edi)->f_4;
        goto L_10254ea0;
    }
E_10254e8b:;
    t23 = self->f_14;
    t24 = (uintptr_t)self->f_14;
    self->f_18 = (struct o_10001520_v178 *)t23;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t24;
    return (uintptr_t)self;
L_10254ea0:;
E_10254ea0:;
    t25 = &self->f_14->a_0[(int32_t)((uint32_t)(((int32_t)(((struct o_1010beb0_v205 *)edi)->f_8 - (uint32_t)eax)) >> 2u))];
    t26 = (uintptr_t)self->f_14;
    self->f_18 = t25;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t26;
    return (uintptr_t)self;
L_10254ebb:;
E_10254ebb:;
    if (ecx != 0)
    {
        goto L_10254f19;
    }
E_10254ebf:;
    if (1u)
    {
        edx = 0u;
        goto L_10254ed5;
    }
    ecx = (uintptr_t)((struct o_10001520_v178 *)eax);
    edx = 0u;
L_10254ec7:;
E_10254ec7:;
    *((uint32_t *)edx) = *((uint32_t *)ecx);
    if ((uintptr_t)(((uint32_t *)ecx) + (1)) != eax)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_10254ec7;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
L_10254ed5:;
E_10254ed5:;
    t3 = ((struct o_10063b80_v94 *)edi)->f_8;
    t4 = self->f_18;
    t5 = ((struct o_10063b80_v94 *)edi)->f_8;
    arg_0x4 = t3;
    if ((uintptr_t)((struct o_10001520_v178 *)eax) == t5)
    {
        goto L_10254efd;
    }
    ecx = t3;
    ebx = (uintptr_t)((struct o_10001520_v178 *)eax);
    ebp = (uintptr_t)t4;
L_10254ee5:;
E_10254ee5:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (game_do_std_noop_indirect_a_shared_step((struct o_100013c0_t3 *)((struct o_10001520_v178 *)ebp), (struct o_100013c0_t3 *)((struct o_10001520_v178 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_10254eec:;
    if ((uint32_t)ebx + 4u != arg_0x4)
    {
        eax = arg_0x4;
        ebx = (uint32_t)ebx + 4u;
        ebp = (uint32_t)ebp + 4u;
        goto L_10254ee5;
    }
    eax = arg_0x4;
L_10254efd:;
E_10254efd:;
    *out_eax = eax;
    t8 = game_do_std_noop_indirect_a_a_inner_step((struct o_10255240_0 *)((struct o_1004e8d0_v10615 *)edi));
    eax = t8;
E_10254f04:;
    t9 = &self->f_14->a_0[(int32_t)((uint32_t)eax)];
    self->f_18 = t9;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uintptr_t)t9;
    return (uintptr_t)self;
L_10254f19:;
E_10254f19:;
    *out_ecx = (uintptr_t)(&self->f_10);
    *out_edx = in_edx;
    std_noop_indirect_a();
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_10254f22:;
    t12 = (uintptr_t)self->f_14;
    *out_eax = t12;
    t13 = (uint32_t)(XI_AT(-28) operator_delete(t12, &pnx_callee_eax, out_ecx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10254f2b:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = game_do_std_noop_indirect_a_a_inner_step((struct o_10255240_0 *)((struct o_1004e8d0_v10615 *)edi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_10254f35:;
    if (((int32_t)eax) < 0)
    {
    E_10254f39:;
        eax = 0u;
    }
E_10254f3b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = (XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    edx = t18;
E_10254f48:;
    self->f_14 = (struct o_10023290_v5 *)eax;
    t19 = ((struct o_10254e20_v247 *)edi)->f_8;
    t20 = ((struct o_10254e20_v247 *)edi)->f_4;
    *out_eax = eax;
    *out_edx = edx;
    t21 = game_do_std_noop_indirect_a_shared_step_a(t20, t19, eax);
    t22 = (*out_edx);
    eax = (uintptr_t)t21;
    edx = t22;
E_10254f5e:;
    self->f_1c = (uintptr_t)((struct o_10001520_v178 *)eax);
    self->f_18 = ((struct o_10001520_v178 *)eax);
L_10254f64:;
E_10254f64:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) game_do_std_noop_indirect_a_a(((a0) == 0x10254e5au ? 1u : (a0) == 0x10254e61u ? 2u : (a0) == 0x10254e6bu ? 3u : (a0) == 0x10254e74u ? 4u : (a0) == 0x10254e82u ? 5u : (a0) == 0x10254e84u ? 6u : (a0) == 0x10254e8bu ? 7u : (a0) == 0x10254ea0u ? 8u : (a0) == 0x10254ebbu ? 9u : (a0) == 0x10254ebfu ? 10u : (a0) == 0x10254ec7u ? 11u : (a0) == 0x10254ed5u ? 12u : (a0) == 0x10254ee5u ? 13u : (a0) == 0x10254eecu ? 14u : (a0) == 0x10254efdu ? 15u : (a0) == 0x10254f04u ? 16u : (a0) == 0x10254f19u ? 17u : (a0) == 0x10254f22u ? 18u : (a0) == 0x10254f2bu ? 19u : (a0) == 0x10254f35u ? 20u : (a0) == 0x10254f39u ? 21u : (a0) == 0x10254f3bu ? 22u : (a0) == 0x10254f48u ? 23u : (a0) == 0x10254f5eu ? 24u : (a0) == 0x10254f64u ? 25u : 0u), (struct o_10254e20_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_10254e20_1 *)(uintptr_t)(a8), (struct o_10254e20_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
