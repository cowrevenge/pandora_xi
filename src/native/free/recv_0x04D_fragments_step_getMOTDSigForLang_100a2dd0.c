/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2dd0 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_100a2dd0.h"
#include "fragment_packet_begin_shared_step_100a2c30.h"
#include "getMOTDSigForLang_100a29f0.h"
#include "ntTimeGetSec_wrapper_a_100a2be0.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_100a2f00.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a_100a2cd0.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b_100a2c70.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c_100a29b0.h"

uint32_t recv_0x04D_fragments_step_getMOTDSigForLang(uint32_t pnx_entry, struct o_100a2dd0_1 *self, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100a2dd0_1 *machine_ebp, struct o_100a2dd0_10 *machine_ebx, uint32_t machine_edi, struct o_100a2dd0_12 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10001520_v178 *l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10001520_v178 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    struct o_100a2dd0_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2df3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e01;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e1c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e32;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e3b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e42;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e49;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e53;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e66;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e75;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e7b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e82;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e9b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2e9f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2ea9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2eb3;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2ed0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2ee0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2dd0_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100a2eed;
        default:
            break;
    }
    t1 = arg_0x4;
    self->f_34 = 0u;
    t2 = ((struct o_100a2dd0_14 *)t1)->f_5;
    self->f_59_1 = (uint8_t)((uint8_t)t2);
    *out_ebx = t1;
    *out_eax = (in_eax & 0xffffff00u) | t2;
    *out_edx = in_edx;
    t3 = fragment_packet_begin_shared_step((struct o_100a2c30_0 *)self, t1, (*out_ebx));
    t4 = ((struct o_100a2dd0_18 *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t5;
        loc_4 = (uintptr_t)self;
        goto L_100a2eed;
    }
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = t5;
    ebx = t1;
E_100a2df3:;
    *out_edx = edx;
    t6 = recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b((struct o_100a2c70_0 *)((struct o_100a2dd0_18 *)ecx), (struct o_100a2c70_1 *)((struct o_100575a0_v1371 *)ebx), eax);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        loc_4 = (uintptr_t)self;
        goto L_100a2eed;
    }
    eax = t6;
E_100a2e01:;
    t8 = ((struct o_100a2dd0_v154 *)ebx)->f_14;
    t9 = ((struct o_100a2dd0_v154 *)ebx)->f_10;
    t10 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a2dd0_v154 *)ebx)->f_4;
    *out_ebx = (uintptr_t)((struct o_100a2dd0_v154 *)ebx);
    *out_eax = t10;
    *out_edx = t9;
    t11 = ntTimeGetSec_wrapper_a((struct o_100a2be0_0 *)self, t10, t9, t8);
    t12 = (uint32_t)(*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
        loc_4 = (uintptr_t)self;
        goto L_100a2eed;
    }
    edx = t12;
E_100a2e1c:;
    t13 = ((struct o_100a2dd0_v169 *)ebx)->f_14;
    t14 = ((struct o_100a2dd0_v169 *)ebx)->f_6;
    arg_0x4 = (uintptr_t)(&((struct o_100a2dd0_v169 *)ebx)->p_18);
    if (((uint8_t)t14) != 2u)
    {
        eax = (uintptr_t)(&((struct o_100a2dd0_v169 *)ebx)->p_18);
        esi = 0u;
        loc_4 = (uintptr_t)t13;
    }
    else
    {
        eax = (uintptr_t)(&((struct o_100a2dd0_v169 *)ebx)->p_18);
        loc_4 = (uintptr_t)t13;
    E_100a2e32:;
        arg_0x4 = (uintptr_t)(&((struct o_100a2dd0_v177 *)eax)->p_28);
        edx = (uintptr_t)(&((struct o_100a2dd0_v177 *)eax)->p_28);
        esi = (uintptr_t)((struct o_100a2dd0_v177 *)eax);
    }
E_100a2e3b:;
    if (((struct o_10005a40_v6148 *)ebx)->f_4 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10005a40_v6148 *)ebx)->f_4;
        goto L_100a2e9b;
    }
E_100a2e42:;
    if (self->f_4c != 0)
    {
        eax = self->f_4c;
    E_100a2e49:;
        t15 = (uintptr_t)self->f_48;
        XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)ebx);
    }
E_100a2e53:;
    t16 = ((struct o_100a2dd0_v187 *)ebx)->f_8;
    self->f_5c = t16;
    t17 = ((struct o_100a2dd0_v187 *)ebx)->f_c;
    self->f_60 = t17;
    if (self->f_48 == 0)
    {
        eax = (uintptr_t)self->f_48;
    }
    else
    {
        eax = (uintptr_t)self->f_48;
    E_100a2e66:;
        t18 = ((struct o_100a2dd0_v187 *)ebx)->f_8;
        ((struct o_100a2dd0_v192 *)eax)->f_4 = t18;
        t19 = ((struct o_100a2dd0_v187 *)ebx)->f_c;
        self->f_48->f_8 = t19;
        eax = t19;
    }
E_100a2e75:;
    if (((struct o_1002a380_v6 *)ebx)->f_6 == 2u)
    {
    E_100a2e7b:;
        if (self->f_48 == 0)
        {
            eax = (uintptr_t)self->f_48;
        }
        else
        {
            eax = (uintptr_t)self->f_48;
        E_100a2e82:;
            ((struct o_100a2d20_v100 *)eax)->f_18 = ((struct o_100a2dd0_v199 *)esi)->f_0;
            esi = (uintptr_t)(&((struct o_100a2dd0_v199 *)esi)->f_4);
            edi = (uintptr_t)(&self->f_48->p_1c);
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)(*((uintptr_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
        }
    }
L_100a2eb3:;
E_100a2eb3:;
    t20 = arg_0x4;
    *out_eax = eax;
    *out_edx = t20;
    recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a((struct o_100a2cd0_0 *)self, (struct o_100083d0_v160 *)((struct o_10023290_v211 *)ebx), (uintptr_t)((struct o_10001520_v178 *)loc_4), 0u);
    t21 = 0u;
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = recv_0x04D_fragments_step_getMOTDSigForLang_inner_step((struct o_100a2f00_0 *)self, in_df);
    t24 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        goto L_100a2ee0;
    }
    eax = t23;
    edx = t24;
E_100a2ed0:;
    *out_eax = eax;
    {
        *out_edx = edx;
        t25 = recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c((struct o_100a29b0_0 *)self, (*out_eax), out_ecx, out_edx);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
L_100a2e9b:;
E_100a2e9b:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_100a2eed;
    }
E_100a2e9f:;
    if (((struct o_100030c0_v5 *)ebx)->f_8 != self->f_5c)
    {
        eax = self->f_5c;
        edx = ((struct o_100030c0_v5 *)ebx)->f_8;
        goto L_100a2eed;
    }
    edx = ((struct o_100030c0_v5 *)ebx)->f_8;
E_100a2ea9:;
    if (((struct o_100057d0_v234 *)ebx)->f_c != self->f_60)
    {
        eax = ((struct o_100057d0_v234 *)ebx)->f_c;
        goto L_100a2eed;
    }
    eax = ((struct o_100057d0_v234 *)ebx)->f_c;
    goto L_100a2eb3;
L_100a2ee0:;
E_100a2ee0:;
    self->f_58_1 = (uint8_t)2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a2eed:;
E_100a2eed:;
    *out_eax = eax;
    t26 = (XI_AT(-20) getMOTDSigForLang(0u, (struct o_100a29f0_1 *)self, (*out_eax), (*out_esi), (struct o_100a29f0_1 *)(*out_esi), out_ecx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t26 & 0xffffff00u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) recv_0x04D_fragments_step_getMOTDSigForLang(((a0) == 0x100a2df3u ? 1u : (a0) == 0x100a2e01u ? 2u : (a0) == 0x100a2e1cu ? 3u : (a0) == 0x100a2e32u ? 4u : (a0) == 0x100a2e3bu ? 5u : (a0) == 0x100a2e42u ? 6u : (a0) == 0x100a2e49u ? 7u : (a0) == 0x100a2e53u ? 8u : (a0) == 0x100a2e66u ? 9u : (a0) == 0x100a2e75u ? 10u : (a0) == 0x100a2e7bu ? 11u : (a0) == 0x100a2e82u ? 12u : (a0) == 0x100a2e9bu ? 13u : (a0) == 0x100a2e9fu ? 14u : (a0) == 0x100a2ea9u ? 15u : (a0) == 0x100a2eb3u ? 16u : (a0) == 0x100a2ed0u ? 17u : (a0) == 0x100a2ee0u ? 18u : (a0) == 0x100a2eedu ? 19u : 0u), (struct o_100a2dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100a2dd0_1 *)(uintptr_t)(a9), (struct o_100a2dd0_10 *)(uintptr_t)(a10), (a11), (struct o_100a2dd0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
