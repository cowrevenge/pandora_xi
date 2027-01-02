/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111f10 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10111f10_10111f10.h"
#include "FDtQuestionNode_wraps_free_b_10112120.h"
#include "FDtSubSlot_wraps_free_10112200.h"
#include "GNHeap_free_filled_10108600.h"

uintptr_t FDtSelectionNode_fn_10111f10(uint32_t pnx_entry, struct o_10111f10_1 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10111f10_1 *machine_ebp, struct o_10111f10_9 *machine_edi, struct o_10111f10_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    struct o_10111f10_v117 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111f2b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111f32;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111f3b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f43;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f4f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f55;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f62;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f69;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f78;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f91;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111f97;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111fa4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111fb4;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fbb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fc1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fce;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fde;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fe5;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111fee;
        default:
            break;
    }
    t1 = self->f_18;
    self->f_0 = (uintptr_t)c_10332ed4;
    ((struct o_10110ca0_v202 *)t1)->f_8 = 0u;
    if (self->f_4 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_4;
    }
    else
    {
    E_10111f2b:;
        if (self->f_10 == 0)
        {
            eax = self->f_10;
            goto L_10111f3b;
        }
        eax = self->f_10;
    L_10111f32:;
    E_10111f32:;
        ((struct o_10111f10_v108 *)eax)->f_0 = 0u;
        if (((struct o_10111f10_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_10111f10_v108 *)eax)->f_8;
            goto L_10111f32;
        }
        eax = ((struct o_10111f10_v108 *)eax)->f_8;
    }
L_10111f3b:;
E_10111f3b:;
    if (self->f_10 == 0)
    {
        edx = in_edx;
        goto L_10111f78;
    }
    edx = in_edx;
    esi = self->f_10;
L_10111f43:;
E_10111f43:;
    t2 = ((struct o_10111f10_v114 *)esi)->f_8;
    ((struct o_10111f10_v114 *)esi)->f_8 = 0;
    if (((struct o_10111f10_v114 *)esi)->f_0 == 0)
    {
        edi = (uintptr_t)t2;
    }
    else
    {
        ecx = (uintptr_t)((struct o_10111f10_v114 *)esi)->f_0;
        edi = (uintptr_t)t2;
    E_10111f4f:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t3 = *((uintptr_t *)ecx);
        t4 = XI_CALL_AT(-16, (uintptr_t)((struct o_10111f10_t3 *)t3)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_10111f55:;
    t6 = ((struct o_10111f10_v127 *)esi)->f_8;
    ((struct o_10111f10_v127 *)esi)->f_0 = 0xefefefefu;
    if (t6 == 0)
    {
        ecx = t6;
    }
    else
    {
        ecx = t6;
    E_10111f62:;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uintptr_t)self;
        t7 = (XI_AT(-24) FDtSubSlot_wraps_free((struct o_1010bba0_0 *)ecx, 1u, eax, edx, &pnx_callee_eax, out_ecx, out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_10111f69:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    if (((struct o_10111f10_9 *)edi) != 0)
    {
        eax = t10;
        edx = t11;
        esi = (uintptr_t)((struct o_10111f10_9 *)edi);
        goto L_10111f43;
    }
    eax = t10;
    edx = t11;
L_10111f78:;
E_10111f78:;
    self->f_10 = (uintptr_t)(&self->f_14);
    self->f_18 = (uintptr_t)(&self->f_8);
    self->f_6 = (uint16_t)0u;
    self->f_10 = 0u;
    if (self->f_14 != 0)
    {
        ecx = (uintptr_t)self->f_14;
    E_10111f91:;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t12 = *((uintptr_t *)ecx);
        t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_10111f10_t3 *)t12)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10111f97:;
    self->f_14 = (uintptr_t *)(uintptr_t)0xefefefefu;
    if (self->f_1c != 0)
    {
        esi = (uintptr_t)self->f_1c;
    E_10111fa4:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)(&self->f_8);
        *out_ebp = (uintptr_t)self;
        t15 = ((XI_AT(-20) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)((struct o_10110ca0_v254 *)esi), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110ca0_v254 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_10111fb4:;
    if (self->f_8 == 0)
    {
        ecx = (uintptr_t)self->f_8;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
    E_10111fbb:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t20 = *((uintptr_t *)ecx);
        t21 = XI_CALL_AT(-12, (uintptr_t)((struct o_10111f10_t3 *)t20)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    }
E_10111fc1:;
    self->f_8 = (uintptr_t *)(uintptr_t)0xefefefefu;
    if (self->f_10 != 0)
    {
        edi = self->f_10;
    E_10111fce:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_10110ca0_v254 *)edi);
        *out_ebp = (uintptr_t)self;
        t24 = ((XI_AT(-16) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)((struct o_10110ca0_v254 *)edi), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (XI_AT(-20) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110ca0_v254 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_10111fde:;
    if (arg1 & 1u)
    {
    E_10111fe5:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) GNHeap_free_filled(0u, (uintptr_t)self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t30 = (*out_edx);
        edx = t30;
    }
E_10111fee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10111f10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FDtSelectionNode_fn_10111f10(((a0) == 0x10111f2bu ? 1u : (a0) == 0x10111f32u ? 2u : (a0) == 0x10111f3bu ? 3u : (a0) == 0x10111f43u ? 4u : (a0) == 0x10111f4fu ? 5u : (a0) == 0x10111f55u ? 6u : (a0) == 0x10111f62u ? 7u : (a0) == 0x10111f69u ? 8u : (a0) == 0x10111f78u ? 9u : (a0) == 0x10111f91u ? 10u : (a0) == 0x10111f97u ? 11u : (a0) == 0x10111fa4u ? 12u : (a0) == 0x10111fb4u ? 13u : (a0) == 0x10111fbbu ? 14u : (a0) == 0x10111fc1u ? 15u : (a0) == 0x10111fceu ? 16u : (a0) == 0x10111fdeu ? 17u : (a0) == 0x10111fe5u ? 18u : (a0) == 0x10111feeu ? 19u : 0u), (struct o_10111f10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10111f10_1 *)(uintptr_t)(a8), (struct o_10111f10_9 *)(uintptr_t)(a9), (struct o_10111f10_9 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
