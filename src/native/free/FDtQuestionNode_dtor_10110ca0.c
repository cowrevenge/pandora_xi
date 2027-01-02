/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110ca0 */
#define XI_TYPED
#include "FDtQuestionNode_dtor_10110ca0.h"
#include "FDtDataSet_empty_b_101122a0.h"
#include "FDtObject_dtor_10112520.h"
#include "FDtQuestionNode_dtor_inner_step_10112280.h"
#include "FDtQuestionNode_wraps_free_10112240.h"
#include "FDtQuestionNode_wraps_free_a_10112150.h"
#include "FDtQuestionNode_wraps_free_b_10112120.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtQuestionNode_dtor(uint32_t pnx_entry, struct o_10110ca0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_10110ca0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110cc3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110cca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110cd3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110cda;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110cf6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d13;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d25;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d32;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d3b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d42;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d49;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d57;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d60;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d74;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d7b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d84;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110d8b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110da7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110dc0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110dc6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110dd3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10110de3;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_10332edc;
    t1 = self->f_5c;
    self->f_44 = (uintptr_t)c_10332ed8;
    ((struct o_100030c0_v5 *)t1)->f_8 = 0u;
    if (self->f_48 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_48;
    }
    else
    {
    E_10110cc3:;
        if (self->f_54 == 0)
        {
            eax = self->f_54;
            goto L_10110cd3;
        }
        eax = self->f_54;
    L_10110cca:;
    E_10110cca:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_10110cca;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_10110cd3:;
E_10110cd3:;
    if (self->f_54 == 0)
    {
        edx = in_edx;
        goto L_10110cf6;
    }
    edx = in_edx;
    edi = self->f_54;
L_10110cda:;
E_10110cda:;
    t2 = (uintptr_t)((struct o_10110ca0_v126 *)edi)->f_8;
    ((struct o_10110ca0_v126 *)edi)->f_8 = 0;
    *out_ebx = 0u;
    *out_edi = (uintptr_t)((struct o_10110ca0_v126 *)edi);
    *out_ebp = t2;
    *out_eax = eax;
    t3 = ((XI_AT(-24) FDtQuestionNode_wraps_free_a((struct o_10112150_0 *)((struct o_10110ca0_v126 *)edi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110ca0_v126 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (t2 != 0)
    {
        eax = t6;
        edx = t7;
        edi = t2;
        goto L_10110cda;
    }
    eax = t6;
    edx = t7;
L_10110cf6:;
E_10110cf6:;
    self->f_54 = (uintptr_t)(&self->f_58);
    self->f_5c = (uintptr_t)(&self->f_4c);
    self->f_4a = (uint16_t)0u;
    self->f_54 = 0u;
    t8 = self->f_58;
    if (self->f_58 != 0)
    {
        ecx = t8;
        loc_4 = t8;
    E_10110d13:;
        *out_eax = eax;
        *out_edx = edx;
        FDtDataSet_empty_b();
        t9 = 0u;
        t10 = (*out_edx);
        t11 = (XI_AT(-28) operator_delete(loc_4, &pnx_callee_eax, out_ecx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_10110d25:;
    self->f_58 = 0xefefefefu;
    if (self->f_60 == 0)
    {
        edi = (uintptr_t)self->f_60;
    }
    else
    {
        edi = (uintptr_t)self->f_60;
    E_10110d32:;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uintptr_t)(&self->f_4c);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-28) FDtQuestionNode_wraps_free(0u, (struct o_1010b790_v114 *)edi, 1u, edx, (*out_esi), (struct o_1010b790_v114 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10110d3b:;
    if (self->f_4c != 0)
    {
        ecx = self->f_4c;
    E_10110d42:;
        t15 = (XI_AT(-28) FDtQuestionNode_dtor_inner_step((void *)ecx, 1u));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_10110d49:;
    self->f_4c = 0xefefefefu;
    if (self->f_54 != 0)
    {
        ebp = self->f_54;
    E_10110d57:;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (XI_AT(-28) FDtQuestionNode_wraps_free(0u, (struct o_1010b790_v114 *)ebp, 1u, edx, (*out_esi), (struct o_1010b790_v114 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        eax = t17;
    }
E_10110d60:;
    t18 = self->f_3c;
    self->f_24 = (uintptr_t)c_10332ed4;
    ((struct o_10110ca0_v202 *)t18)->f_8 = 0u;
    if (self->f_28 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_28;
        edx = t18;
    }
    else
    {
        edx = t18;
    E_10110d74:;
        if (self->f_34 == 0)
        {
            eax = (uintptr_t)self->f_34;
            goto L_10110d84;
        }
        eax = (uintptr_t)self->f_34;
    L_10110d7b:;
    E_10110d7b:;
        ((struct o_1010b790_v114 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v114 *)eax)->f_8 != 0u)
        {
            eax = ((struct o_1010b790_v114 *)eax)->f_8;
            goto L_10110d7b;
        }
        eax = ((struct o_1010b790_v114 *)eax)->f_8;
    }
L_10110d84:;
E_10110d84:;
    if (self->f_34 == 0)
    {
        goto L_10110da7;
    }
    edi = (uintptr_t)self->f_34;
L_10110d8b:;
E_10110d8b:;
    t19 = (uintptr_t)((struct o_10110ca0_v210 *)edi)->f_8;
    ((struct o_10110ca0_v210 *)edi)->f_8 = 0;
    *out_ebx = 0u;
    *out_edi = (uintptr_t)((struct o_10110ca0_v210 *)edi);
    *out_ebp = t19;
    t20 = ((XI_AT(-24) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)((struct o_10110ca0_v210 *)edi), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110ca0_v210 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    if (t19 != 0)
    {
        eax = t23;
        edx = t24;
        edi = t19;
        goto L_10110d8b;
    }
    eax = t23;
    edx = t24;
L_10110da7:;
E_10110da7:;
    self->f_34 = (struct o_10112120_v9 *)(&self->f_38);
    self->f_3c = (uintptr_t)(&self->f_2c);
    self->f_2a = (uint16_t)0u;
    self->f_34 = 0;
    if (self->f_38 != 0)
    {
        ecx = (uintptr_t)self->f_38;
    E_10110dc0:;
        *out_eax = ((struct o_1010afc0_v24 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t26 = XI_CALL_AT(-20, (uintptr_t)((struct o_100013c0_t3 *)t25)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
E_10110dc6:;
    self->f_38 = (uintptr_t *)(uintptr_t)0xefefefefu;
    if (self->f_40 == 0)
    {
        edi = (uintptr_t)self->f_40;
    }
    else
    {
        edi = (uintptr_t)self->f_40;
    E_10110dd3:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_10110ca0_v254 *)edi);
        *out_ebp = (uintptr_t)(&self->f_2c);
        t28 = ((XI_AT(-24) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)((struct o_10110ca0_v254 *)edi), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_edx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10110ca0_v254 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_10110de3:;
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&self->f_2c);
    t33 = ((XI_AT(-24) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)(&self->f_2c), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_4[5]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_4[3]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_4[1]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t40;
    FDtObject_dtor((uintptr_t *)self);
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) FDtQuestionNode_dtor(((a0) == 0x10110cc3u ? 1u : (a0) == 0x10110ccau ? 2u : (a0) == 0x10110cd3u ? 3u : (a0) == 0x10110cdau ? 4u : (a0) == 0x10110cf6u ? 5u : (a0) == 0x10110d13u ? 6u : (a0) == 0x10110d25u ? 7u : (a0) == 0x10110d32u ? 8u : (a0) == 0x10110d3bu ? 9u : (a0) == 0x10110d42u ? 10u : (a0) == 0x10110d49u ? 11u : (a0) == 0x10110d57u ? 12u : (a0) == 0x10110d60u ? 13u : (a0) == 0x10110d74u ? 14u : (a0) == 0x10110d7bu ? 15u : (a0) == 0x10110d84u ? 16u : (a0) == 0x10110d8bu ? 17u : (a0) == 0x10110da7u ? 18u : (a0) == 0x10110dc0u ? 19u : (a0) == 0x10110dc6u ? 20u : (a0) == 0x10110dd3u ? 21u : (a0) == 0x10110de3u ? 22u : 0u), (struct o_10110ca0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10110ca0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
