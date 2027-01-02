/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6dde */
#define XI_TYPED
#include "D3DX_prepare_for_output_pass_102f6dde.h"

uintptr_t D3DX_prepare_for_output_pass(uint32_t pnx_entry, void *self, struct o_102f6dde_2 *arg1, struct o_10003710_v59 *in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102f6dde_8 *machine_edi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_102f6dde_v164 *t22;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10001520_v178 *t6;
    struct o_10001520_v178 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6df2;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e1d;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e22;
        case 4:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e27;
        case 5:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e2c;
        case 6:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e31;
        case 7:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e40;
        case 8:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e45;
        case 9:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e50;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e5f;
        case 11:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e79;
        case 12:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e7e;
        case 13:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e88;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6e97;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6ea8;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6ec9;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6ed0;
        case 18:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6eed;
        case 19:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6ef8;
        case 20:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f6f07;
        default:
            break;
    }
    if (arg1->f_17c->f_8 == 0u)
    {
        edi = (uintptr_t)arg1->f_17c;
    E_102f6e1d:;
        if (arg1->f_4a == 0u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
        E_102f6e22:;
            if (arg1->f_74 != 0u)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
            E_102f6e27:;
                if (arg1->f_50 == 0u)
                {
                    goto L_102f6e40;
                }
            E_102f6e2c:;
                if (arg1->f_5a == 0u)
                {
                    goto L_102f6e40;
                }
            E_102f6e31:;
                t6 = ((struct o_102f6dde_v85 *)edi)->f_18;
                arg1->f_1a4 = (struct o_100013c0_t3 *)t6;
                ((struct o_102f6dde_v85 *)edi)->f_8 = (uint8_t)1u;
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
        }
    L_102f6e5f:;
    E_102f6e5f:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)arg1->f_198->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t9 = (uintptr_t)((void *)(*out_ecx));
        t10 = (uint32_t)(*out_edx);
        *out_edx = t10;
        XI_CALL_AT(-20, (uintptr_t)arg1->f_184->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u);
        t11 = (uint32_t)(*out_edx);
        if (arg1->f_41 != 0u)
        {
            edx = t11;
        }
        else
        {
            edx = t11;
        E_102f6e79:;
            if (((struct o_10119110_v174 *)edi)->f_10 == 0u)
            {
            E_102f6e7e:;
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)arg1->f_1a0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
                t12 = (uint32_t)(*out_edx);
                edx = t12;
            }
        E_102f6e88:;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)arg1->f_19c->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t13 = (uint32_t)(*out_edx);
            if (arg1->f_4a == 0u)
            {
                ecx = (uintptr_t)arg1;
                edx = t13;
            }
            else
            {
                edx = t13;
            E_102f6e97:;
                t14 = ((struct o_10065320_v1682 *)edi)->f_8;
                *out_edx = edx;
                XI_CALL_AT(-20, (uintptr_t)arg1->f_1a4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 0u);
                t15 = (uint32_t)(*out_edx);
                ecx = t14;
                edx = t15;
            }
        E_102f6ea8:;
            t16 = (-(((struct o_10065320_v1682 *)edi)->f_8 != 0u)) & 3u;
            *out_edx = edx;
            XI_CALL_AT(-20, (uintptr_t)arg1->f_188->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 0u);
            t17 = (uintptr_t)((void *)(*out_ecx));
            t18 = (uint32_t)(*out_edx);
            *out_edx = t18;
            XI_CALL_AT(-28, (uintptr_t)arg1->f_180->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 0u);
            t19 = (uint32_t)(*out_edx);
            edx = t19;
        }
    }
    else
    {
        edi = (uintptr_t)arg1->f_17c;
    E_102f6df2:;
        ((struct o_10065320_v1682 *)edi)->f_8 = (uint8_t)0u;
        *out_edx = in_edx;
        XI_CALL_AT(-20, (uintptr_t)arg1->f_1a4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t1 = (uintptr_t)((void *)(*out_ecx));
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        XI_CALL_AT(-28, (uintptr_t)arg1->f_188->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u);
        t3 = ((void *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        XI_CALL_AT(-36, (uintptr_t)arg1->f_180->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
E_102f6ec9:;
    if (arg1->f_8 == 0)
    {
        eax = (uintptr_t)arg1->f_8;
    }
    else
    {
        eax = (uintptr_t)arg1->f_8;
    E_102f6ed0:;
        t20 = ((struct o_102f6dde_v152 *)edi)->f_c;
        ((struct o_100057d0_v234 *)eax)->f_c = t20;
        t21 = (((struct o_102f6dde_v152 *)edi)->f_c + (((struct o_102f6dde_v152 *)edi)->f_8 != 0u)) + 1u;
        arg1->f_8->f_10 = t21;
        if (arg1->f_40 == 0u)
        {
            eax = t21;
        }
        else
        {
        E_102f6eed:;
            if (arg1->f_18c->f_11 != 0u)
            {
                eax = (uintptr_t)arg1->f_18c;
            }
            else
            {
            E_102f6ef8:;
                t22 = arg1->f_8;
                t22->f_10 = (uint32_t)(((arg1->f_5a != 0u) + t22->f_10) + 1u);
                eax = (uintptr_t)t22;
            }
        }
    }
E_102f6f07:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102f6e40:;
E_102f6e40:;
    if (arg1->f_58 == 0u)
    {
    E_102f6e50:;
        arg1->f_0->f_14 = 0x2du;
        *out_edx = in_edx;
        XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t8;
    }
    else
    {
    E_102f6e45:;
        t7 = ((struct o_102f6dde_v180 *)edi)->f_14;
        arg1->f_1a4 = (struct o_100013c0_t3 *)t7;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    goto L_102f6e5f;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_prepare_for_output_pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_prepare_for_output_pass(((a0) == 0x102f6df2u ? 1u : (a0) == 0x102f6e1du ? 2u : (a0) == 0x102f6e22u ? 3u : (a0) == 0x102f6e27u ? 4u : (a0) == 0x102f6e2cu ? 5u : (a0) == 0x102f6e31u ? 6u : (a0) == 0x102f6e40u ? 7u : (a0) == 0x102f6e45u ? 8u : (a0) == 0x102f6e50u ? 9u : (a0) == 0x102f6e5fu ? 10u : (a0) == 0x102f6e79u ? 11u : (a0) == 0x102f6e7eu ? 12u : (a0) == 0x102f6e88u ? 13u : (a0) == 0x102f6e97u ? 14u : (a0) == 0x102f6ea8u ? 15u : (a0) == 0x102f6ec9u ? 16u : (a0) == 0x102f6ed0u ? 17u : (a0) == 0x102f6eedu ? 18u : (a0) == 0x102f6ef8u ? 19u : (a0) == 0x102f6f07u ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_102f6dde_2 *)(uintptr_t)(a2), (struct o_10003710_v59 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_102f6dde_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
