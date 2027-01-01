/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4730 */
#define XI_TYPED
#include "XiModelActor_SetShipAction_100c4730.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "YmScheduler_OffsetExecute_10056b20.h"

uintptr_t XiModelActor_SetShipAction(uint32_t pnx_entry, struct o_100c4730_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100c4730_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_100c4730_v141 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_100c4730_v141 a_c;
    a_c.f_0 = arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_100013c0_v172 *t1;
    struct o_100c4730_v119 *t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_100013c0_v172 *t13;
    uintptr_t t14;
    struct o_100c4730_v141 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c4734;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c4737;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c473b;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c4746;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c475d;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c476e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c4773;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c477e;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c4788;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c478e;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c47a5;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c47ab;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c47bc;
        case 14:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c47c0;
        case 15:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100c47c9;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100c47d4;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100c47d8;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100c47df;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    edx = in_edx;
    loc_4 = in_esi;
    loc_8 = in_edi;
L_100c4734:;
E_100c4734:;
    esi = self->f_68;
L_100c4737:;
E_100c4737:;
    if (esi == 0)
    {
        goto L_100c477e;
    }
E_100c473b:;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    *out_edx = edx;
    t1 = *((struct o_100013c0_v172 **)esi);
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_100c476e;
    }
    eax = t2;
E_100c4746:;
    l_c.f_0 = (uintptr_t)(&g_1032b7f8);
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    t4 = *((struct o_100013c0_v172 **)esi);
    t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 1u, (uintptr_t)(&g_1032b7f8));
    t6 = (*out_edx);
    t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b7f8), t6, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_100c476e;
    }
    edx = t8;
E_100c475d:;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    *out_edx = edx;
    t9 = *((struct o_100013c0_v172 **)esi);
    t10 = (struct o_100c4730_v119 *)((struct o_100c4730_v119 *)(XI_CALL_AT(-8, (uintptr_t)t9->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u)));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    if (t10->f_143 != 0u)
    {
        eax = (uintptr_t)t10;
        goto L_100c4773;
    }
    edx = t12;
L_100c476e:;
E_100c476e:;
    esi = ((struct o_1005e0e0_0 *)esi)->f_2c;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_100c4737;
L_100c4773:;
E_100c4773:;
    l_c.f_0 = 1u;
    *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)eax));
    t13 = *((struct o_100013c0_v172 **)eax);
    XI_CALL_AT(-8, (uintptr_t)t13->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t14 = (*out_edx);
    edx = t14;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_100c4734;
L_100c477e:;
E_100c477e:;
    if (self->f_b4 == 0)
    {
        eax = self->f_b4;
    }
    else
    {
        eax = self->f_b4;
    E_100c4788:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        E_100c478e:;
            l_c.f_0 = arg3;
            l_10.f_0 = 7u;
            l_14.f_0 = (uintptr_t)(&a_c);
            *out_eax = arg3;
            *out_edx = (uintptr_t)(&a_c);
            t15 = ((struct o_100c4730_v141 *)(XI_AT(-24) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&a_c), 7u, arg3, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
            t16 = (*out_edx);
            if (t15->f_0 == 0)
            {
                eax = t15->f_0;
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
            }
            else
            {
                eax = t15->f_0;
                edx = t16;
            E_100c47a5:;
                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                {
                    loc_4 = l_4.f_0;
                    loc_8 = l_8.f_0;
                }
                else
                {
                    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100c47ab:;
                    if (((int32_t)((uint32_t)arg2 - (uint32_t)arg1)) < 600)
                    {
                        goto L_100c47c9;
                    }
                E_100c47bc:;
                    if (arg2 == arg1)
                    {
                        goto L_100c47c9;
                    }
                E_100c47c0:;
                    l_c.f_0 = (uint32_t)((uint32_t)arg2 - (uint32_t)arg1);
                    l_10.f_0 = (uintptr_t)self;
                    {
                        pnx_callee_eax = (uint32_t)arg2 - (uint32_t)arg1;
                        t17 = ((XI_AT(-20) YmScheduler_OffsetExecute((struct o_10056b20_0 *)((struct o_100c4730_v155 *)ecx), (struct o_10056b20_1 *)self, (uint32_t)arg2 - (uint32_t)arg1, reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    eax = t17;
                L_100c47d4:;
                E_100c47d4:;
                    if (eax == 0)
                    {
                        loc_4 = l_4.f_0;
                        loc_8 = l_8.f_0;
                    }
                    else
                    {
                    E_100c47d8:;
                        ((struct o_100c4730_v119 *)eax)->f_143 = (uint8_t)1u;
                        loc_4 = l_4.f_0;
                        loc_8 = l_8.f_0;
                    }
                }
            }
        }
    }
E_100c47df:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    return eax;
L_100c47c9:;
E_100c47c9:;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = (uintptr_t)self;
    t18 = (XI_AT(-28) Scheduler_Execute((struct o_10056b80_1 *)ecx, 0, (uintptr_t)self, (uintptr_t)self, 0u, (uint32_t)arg2 - (uint32_t)arg1, &pnx_callee_eax, out_edx));
    eax = t18;
    goto L_100c47d4;
    return 0u;
}

#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_SetShipAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) XiModelActor_SetShipAction(((a0) == 0x100c4734u ? 1u : (a0) == 0x100c4737u ? 2u : (a0) == 0x100c473bu ? 3u : (a0) == 0x100c4746u ? 4u : (a0) == 0x100c475du ? 5u : (a0) == 0x100c476eu ? 6u : (a0) == 0x100c4773u ? 7u : (a0) == 0x100c477eu ? 8u : (a0) == 0x100c4788u ? 9u : (a0) == 0x100c478eu ? 10u : (a0) == 0x100c47a5u ? 11u : (a0) == 0x100c47abu ? 12u : (a0) == 0x100c47bcu ? 13u : (a0) == 0x100c47c0u ? 14u : (a0) == 0x100c47c9u ? 15u : (a0) == 0x100c47d4u ? 16u : (a0) == 0x100c47d8u ? 17u : (a0) == 0x100c47dfu ? 18u : 0u), (struct o_100c4730_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100c4730_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
