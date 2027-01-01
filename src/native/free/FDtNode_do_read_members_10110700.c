/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110700 */
#define XI_TYPED
#include "FDtNode_do_read_members_10110700.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"
#include "operator_delete_10311bf0.h"
#include "text_ctor_wrapper_a_1010a6e0.h"

/* not converted yet: GNString__shareData */
#ifdef XI_JUDGE32
#include "GNString__shareData_10109260.h"
#ifdef XI_STACK
#define GNString__shareData(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(GNString__shareData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define GNString__shareData(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(GNString__shareData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t GNString__shareData(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__shareData(sp, ...) (GNString__shareData)(__VA_ARGS__)
#endif
/* not converted yet: FDtCondition_dtor */
#ifdef XI_JUDGE32
#include "FDtCondition_dtor_1010a6a0.h"
#ifdef XI_STACK
#define FDtCondition_dtor(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(FDtCondition_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define FDtCondition_dtor(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(FDtCondition_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FDtCondition_dtor(uintptr_t, uintptr_t *, uintptr_t *);
#define FDtCondition_dtor(sp, ...) (FDtCondition_dtor)(__VA_ARGS__)
#endif
uintptr_t FDtNode_do_read_members(uint32_t pnx_entry, struct o_10110700_1 *self, struct o_10110700_2 *arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, struct o_10110700_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct x_FsWordEntry *t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct x_FsWordEntry *t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10110700_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10110710;
        case 2:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10110760;
        case 3:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10110770;
        case 4:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1011077e;
        case 5:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1011078c;
        case 6:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10110799;
        case 7:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1011079b;
        case 8:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1011079e;
        case 9:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107a5;
        case 10:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107b5;
        case 11:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107c4;
        case 12:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107d2;
        case 13:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107e7;
        case 14:
            eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
            ecx = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101107ec;
        default:
            break;
    }
    if ((uintptr_t)self == (uintptr_t)arg1)
    {
        goto L_101107ec;
    }
E_10110710:;
    FDtSubSlot_FDtSubSlot_read_members((struct o_1010b4a0_v234 *)self, (struct o_100720b0_v34 *)arg1);
    t1 = (uintptr_t)((struct o_10110700_1 *)(*out_ecx));
    t2 = arg1->f_2c;
    self->f_2c = t2;
    self->f_8 = (uint8_t)arg1->f_8;
    *out_edx = (uintptr_t)(&arg1->p_c);
    GNString__shareData(-20, (uintptr_t)(&self->a_c[0]), (uintptr_t)(&arg1->p_c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_eax = (uintptr_t)(&arg1->p_14);
    *out_edx = t3;
    t4 = GNString__shareData(-20, (uintptr_t)(&self->p_14), (uintptr_t)(&arg1->p_14), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    GNString__shareData(-20, (uintptr_t)(&self->p_1c), (uintptr_t)(&arg1->p_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t6 = arg1->f_50;
    t7 = self->f_24;
    self->f_50 = t6;
    t8 = arg1->f_54;
    self->f_54 = t8;
    t9 = arg1->f_58;
    self->f_58 = t9;
    if (t7 == 0)
    {
        ecx = t9;
        edx = t6;
    }
    else
    {
        eax = t8;
        edx = t6;
        ebx = t7;
    E_10110760:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            *out_ecx = ebx;
            t10 = FDtCondition_dtor(-16, (*out_eax), out_ecx, out_edx);
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        (XI_AT(-20) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t13 = (uint32_t)(*out_ecx);
        t14 = (uint32_t)(*out_edx);
        ecx = t13;
        edx = t14;
    }
E_10110770:;
    self->f_24 = 0u;
    if (arg1->f_24 == 0u)
    {
        eax = arg1->f_24;
    }
    else
    {
        eax = arg1->f_24;
    E_1011077e:;
        *out_eax = eax;
        {
            l_c.f_0 = in_ebx;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t15 = ((struct x_FsWordEntry *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        if (t15 == 0)
        {
            ecx = t16;
            edx = t17;
        E_10110799:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t15;
        E_1011078c:;
            t18 = arg1->f_24;
            *out_eax = (uintptr_t)((struct x_FsWordEntry *)eax);
            *out_edx = t18;
            {
                pnx_callee_eax = (*out_eax);
                t19 = ((XI_AT(-20) text_ctor_wrapper_a((struct o_10022fd0_0 *)((struct x_FsWordEntry *)eax), t18, (struct o_1010a6b0_1 *)(*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
    E_1011079b:;
        self->f_24 = eax;
    }
E_1011079e:;
    if (self->f_28 != 0)
    {
        ebx = self->f_28;
    E_101107a5:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ebx;
            t22 = FDtCondition_dtor(-16, (*out_eax), out_ecx, out_edx);
        }
        t23 = (uint32_t)(*out_ecx);
        t24 = (*out_edx);
        (XI_AT(-20) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    }
E_101107b5:;
    self->f_28 = 0u;
    if (arg1->f_28 == 0u)
    {
        goto L_101107ec;
    }
    eax = arg1->f_28;
E_101107c4:;
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t27 = ((struct x_FsWordEntry *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t28 = (uint32_t)(*out_edx);
    if (t27 == 0)
    {
        goto L_101107e7;
    }
    eax = (uintptr_t)t27;
    edx = t28;
E_101107d2:;
    t29 = arg1->f_28;
    *out_eax = (uintptr_t)((struct x_FsWordEntry *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-16) text_ctor_wrapper_a((struct o_10022fd0_0 *)((struct x_FsWordEntry *)eax), t29, (struct o_1010a6b0_1 *)(*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    self->f_28 = t30;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101107e7:;
E_101107e7:;
    self->f_28 = 0u;
L_101107ec:;
E_101107ec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef GNString__shareData
#undef FDtCondition_dtor
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_do_read_members(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) FDtNode_do_read_members(((a0) == 0x10110710u ? 1u : (a0) == 0x10110760u ? 2u : (a0) == 0x10110770u ? 3u : (a0) == 0x1011077eu ? 4u : (a0) == 0x1011078cu ? 5u : (a0) == 0x10110799u ? 6u : (a0) == 0x1011079bu ? 7u : (a0) == 0x1011079eu ? 8u : (a0) == 0x101107a5u ? 9u : (a0) == 0x101107b5u ? 10u : (a0) == 0x101107c4u ? 11u : (a0) == 0x101107d2u ? 12u : (a0) == 0x101107e7u ? 13u : (a0) == 0x101107ecu ? 14u : 0u), (struct o_10110700_1 *)(uintptr_t)(a1), (struct o_10110700_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10110700_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
