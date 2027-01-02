/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110440 */
#define XI_TYPED
#include "FDtSelectionNode_dtor_10110440.h"
#include "FDtCondition_dtor_1010a6a0.h"
#include "FDtLink_wraps_free_101121c0.h"
#include "FDtLink_wraps_free_a_101120f0.h"
#include "FDtObject_dtor_10112520.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtSelectionNode_dtor(uint32_t pnx_entry, struct o_10110440_1 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10110440_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110455;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110465;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011046c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011047c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110490;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110497;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104a0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104b3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104b9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104c6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104cd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104dc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104f5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101104fb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110508;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110518;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011051f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110525;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110533;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10110543;
        default:
            break;
    }
    t1 = (uintptr_t)self->f_24;
    self->f_0 = (uintptr_t)c_10332eb4;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = t1;
    E_10110455:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            *out_ecx = esi;
            t2 = (XI_AT(-20) FDtCondition_dtor((*out_eax), out_ecx, out_edx));
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = (XI_AT(-24) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10110465:;
    if (self->f_28 != 0)
    {
        esi = (uintptr_t)self->f_28;
    E_1011046c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = esi;
            t7 = (XI_AT(-20) FDtCondition_dtor((*out_eax), out_ecx, out_edx));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        (XI_AT(-24) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t10 = (*out_edx);
        edx = t10;
    }
E_1011047c:;
    t11 = self->f_48;
    self->f_30 = (uintptr_t)c_10332eb0;
    ((struct o_10074e60_v26 *)t11)->f_8 = 0u;
    if (self->f_34 != 0u)
    {
        eax = ((uint32_t)t11 & 0xffffff00u) | self->f_34;
    }
    else
    {
    E_10110490:;
        if (self->f_40 == 0)
        {
            eax = self->f_40;
            goto L_101104a0;
        }
        eax = self->f_40;
    L_10110497:;
    E_10110497:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_10110497;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_101104a0:;
E_101104a0:;
    if (self->f_40 == 0)
    {
        goto L_101104dc;
    }
    esi = self->f_40;
L_101104a7:;
E_101104a7:;
    t12 = ((struct o_1010b790_v114 *)esi)->f_8;
    ((struct o_1010b790_v114 *)esi)->f_8 = 0u;
    if (((struct o_1010b790_v114 *)esi)->f_0 == 0u)
    {
        ebp = t12;
    }
    else
    {
        ecx = ((struct o_1010b790_v114 *)esi)->f_0;
        ebp = t12;
    E_101104b3:;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t13 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t14 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t13)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_101104b9:;
    t16 = ((struct o_1010b790_v114 *)esi)->f_8;
    ((struct o_1010b790_v114 *)esi)->f_0 = 0xefefefefu;
    if (t16 == 0u)
    {
        ecx = t16;
    }
    else
    {
        ecx = t16;
    E_101104c6:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)self;
        *out_ebp = (uint32_t)ebp;
        t17 = (XI_AT(-24) FDtLink_wraps_free((struct o_1010bba0_0 *)ecx, 1u, eax, edx, &pnx_callee_eax, out_ecx, out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
E_101104cd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    if (((uint32_t)ebp) != 0u)
    {
        eax = t20;
        edx = t21;
        esi = (uint32_t)ebp;
        goto L_101104a7;
    }
    eax = t20;
    edx = t21;
L_101104dc:;
E_101104dc:;
    self->f_40 = (uintptr_t)(&self->f_44);
    self->f_48 = (uintptr_t)(&self->f_38);
    self->f_36 = (uint16_t)0u;
    self->f_40 = 0u;
    if (self->f_44 != 0)
    {
        ecx = self->f_44;
    E_101104f5:;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t22 = *((uintptr_t *)ecx);
        t23 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t22)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
E_101104fb:;
    self->f_44 = 0xefefefefu;
    if (self->f_4c != 0)
    {
        esi = self->f_4c;
    E_10110508:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)self;
        *out_ebp = (uintptr_t)(&self->f_38);
        t25 = ((XI_AT(-20) FDtLink_wraps_free_a((struct o_101120f0_0 *)((struct o_10110440_v214 *)esi), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_edx = t27;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110440_v214 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
E_10110518:;
    if (self->f_38 != 0)
    {
        ecx = self->f_38;
    E_1011051f:;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t30 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t31 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t30)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_10110525:;
    self->f_38 = 0xefefefefu;
    if (self->f_40 != 0)
    {
        ebp = self->f_40;
    E_10110533:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)self;
        *out_ebp = (uintptr_t)((struct o_10110440_v214 *)ebp);
        t33 = ((XI_AT(-20) FDtLink_wraps_free_a((struct o_101120f0_0 *)((struct o_10110440_v214 *)ebp), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        *out_edx = t35;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110440_v214 *)ebp), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10110543:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_c[4]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_c[2]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_c[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t43 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t43;
    FDtObject_dtor((uintptr_t *)self);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FDtSelectionNode_dtor(((a0) == 0x10110455u ? 1u : (a0) == 0x10110465u ? 2u : (a0) == 0x1011046cu ? 3u : (a0) == 0x1011047cu ? 4u : (a0) == 0x10110490u ? 5u : (a0) == 0x10110497u ? 6u : (a0) == 0x101104a0u ? 7u : (a0) == 0x101104a7u ? 8u : (a0) == 0x101104b3u ? 9u : (a0) == 0x101104b9u ? 10u : (a0) == 0x101104c6u ? 11u : (a0) == 0x101104cdu ? 12u : (a0) == 0x101104dcu ? 13u : (a0) == 0x101104f5u ? 14u : (a0) == 0x101104fbu ? 15u : (a0) == 0x10110508u ? 16u : (a0) == 0x10110518u ? 17u : (a0) == 0x1011051fu ? 18u : (a0) == 0x10110525u ? 19u : (a0) == 0x10110533u ? 20u : (a0) == 0x10110543u ? 21u : 0u), (struct o_10110440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10110440_1 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
