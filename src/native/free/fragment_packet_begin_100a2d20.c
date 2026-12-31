/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2d20 */
#define XI_TYPED
#include "fragment_packet_begin_100a2d20.h"
#include "fragment_packet_begin_shared_step_100a2c30.h"
#include "getMOTDSigForLang_100a29f0.h"

/* not converted yet: ntTimeGetSec_wrapper_a */
#ifdef XI_JUDGE32
#include "ntTimeGetSec_wrapper_a_100a2be0.h"
#define ntTimeGetSec_wrapper_a(a0, a1, a2, a3, ...) ((uintptr_t)(uint32_t)(ntTimeGetSec_wrapper_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t ntTimeGetSec_wrapper_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#endif
uint32_t fragment_packet_begin(uint32_t pnx_entry, struct o_100a2d20_1 *self, struct o_100a2d20_2 *arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100a2d20_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    struct o_100a2d20_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d3c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d42;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d48;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d4f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d53;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d57;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d5e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d78;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d7f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d8b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2d9c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2da3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2dad;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a2d20_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            goto E_100a2db8;
        default:
            break;
    }
E_100a2d20:;
    self->f_34 = 0u;
    self->f_59 = (uint8_t)arg1->f_5;
    if (self->f_48 == 0)
    {
        eax = self->f_48;
    }
    else
    {
        eax = self->f_48;
    E_100a2d3c:;
        ((struct o_100a29f0_v10 *)eax)->f_1 = (uint8_t)arg1->f_5;
    }
E_100a2d42:;
    if (arg1->f_6 != 2u)
    {
        edx = in_edx;
    }
    else
    {
    E_100a2d48:;
        if (((int8_t)arg1->f_5) < (-3))
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_5;
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_5;
        E_100a2d4f:;
            if (((int8_t)eax) <= (-2))
            {
                goto L_100a2d57;
            }
        E_100a2d53:;
            if (((uint8_t)eax) != 1u)
            {
                edx = in_edx;
                goto L_100a2d78;
            }
        L_100a2d57:;
        E_100a2d57:;
            if (self->f_48 == 0)
            {
                eax = self->f_48;
                edx = in_edx;
            }
            else
            {
                eax = self->f_48;
            E_100a2d5e:;
                t1 = arg1->f_18;
                ((struct o_100a2d20_v100 *)eax)->f_18 = t1;
                esi = (uintptr_t)(&arg1->p_1c);
                edi = self->f_48 + 0x1cu;
                ecx = 9u;
                while ((uint32_t)ecx)
                {
                    *((uint32_t *)edi) = *((uint32_t *)esi);
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                edx = t1;
            }
        }
    }
L_100a2d78:;
E_100a2d78:;
    if (((int8_t)arg1->f_5) < 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_5;
        goto L_100a2db8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_5;
E_100a2d7f:;
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t2 = fragment_packet_begin_shared_step((struct o_100a2c30_0 *)self, (uintptr_t)arg1, 0u);
    t3 = ((struct o_100a2d20_1 *)(*out_ecx));
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_100a2db8;
    }
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_100a2d8b:;
    t5 = ((uint32_t)eax & 0xffffff00u) | arg1->f_4;
    *out_ebx = (uintptr_t)self;
    *out_eax = t5;
    *out_edx = edx;
    t6 = ((uint32_t)ntTimeGetSec_wrapper_a((uintptr_t)((void *)ecx), t5, 0u, 0u, t5, 0u, 0u));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100a2db8;
    }
    edx = t7;
E_100a2d9c:;
    if (self->f_4c == 0)
    {
        eax = self->f_4c;
    }
    else
    {
        eax = self->f_4c;
    E_100a2da3:;
        t8 = self->f_48;
        *out_eax = eax;
        t9 = XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)t8, (uintptr_t)arg1);
        eax = t9;
    }
E_100a2dad:;
    self->f_58 = (uint8_t)0xeu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a2db8:;
E_100a2db8:;
    *out_eax = eax;
    t10 = (uint32_t)((uint32_t)((XI_AT(-12) getMOTDSigForLang(0u, (struct o_100a29f0_1 *)self, (struct o_100a29f0_2 *)eax, esi, (struct o_100a29f0_1 *)esi, out_ecx, &pnx_callee_esi)), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t10 & 0xffffff00u;
    return (uint32_t)eax;
}

#undef ntTimeGetSec_wrapper_a
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fragment_packet_begin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) fragment_packet_begin(((a0) == 0x100a2d3cu ? 1u : (a0) == 0x100a2d42u ? 2u : (a0) == 0x100a2d48u ? 3u : (a0) == 0x100a2d4fu ? 4u : (a0) == 0x100a2d53u ? 5u : (a0) == 0x100a2d57u ? 6u : (a0) == 0x100a2d5eu ? 7u : (a0) == 0x100a2d78u ? 8u : (a0) == 0x100a2d7fu ? 9u : (a0) == 0x100a2d8bu ? 10u : (a0) == 0x100a2d9cu ? 11u : (a0) == 0x100a2da3u ? 12u : (a0) == 0x100a2dadu ? 13u : (a0) == 0x100a2db8u ? 14u : 0u), (struct o_100a2d20_1 *)(uintptr_t)(a1), (struct o_100a2d20_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100a2d20_1 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
