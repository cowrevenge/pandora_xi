/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231080 */
#define XI_TYPED
#include "get_do_GetItemDataMenber_wrapper_a_10231080.h"
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "get_do_GetItemDataMenber_wrapper_a_inner_step_10087130.h"
#include "get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b_10231000.h"

void get_do_GetItemDataMenber_wrapper_a(uint32_t pnx_entry, struct o_10231080_1 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10231080_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-64)))
#define l_3c ((uint16_t *)(uintptr_t)(xi_my + (-60)))
#define l_3a (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-58)))
#else
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_1004e8d0_v8795 l_40;
    uint16_t l_3c[1];
    struct o_10001520_v178 l_3a;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t t1;
    uintptr_t t2;
    struct o_10231080_10 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10231090;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1023109d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_102310a8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_102310b4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_102310be;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_1023110d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_10231111;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_10231116;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_10231120;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_10231129;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100031f0_4 *)(*out_edx));
            edi = machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_1023112e;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (get_do_GetItemDataMenber_wrapper_a_inner_step(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_1023109d;
    }
E_10231090:;
    self->a_68[3] = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023109d:;
E_1023109d:;
    if (self->a_68[3] != 0)
    {
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
        eax = self->a_68[3];
    E_102310a8:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-76) CTkItemData_GetItemDataMenber_wrapper_a((struct o_102306a0_0 *)(&self->a_68[2]), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10231080_10 *)pnx_callee_eax));
        }
        if (t3 == 0)
        {
            loc_44 = in_esi;
            loc_48 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t3;
        E_102310b4:;
            if (((struct o_10231080_v82 *)eax)->f_1578 == 0)
            {
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
            }
            else
            {
                edx = (uintptr_t)((struct o_10231080_v82 *)eax)->f_1578;
            E_102310be:;
                l_3c[0] = (uint16_t)0u;
                edi = (uintptr_t)(&l_3a);
                eax = 0u;
                ecx = 0xeu;
                while ((uint32_t)ecx)
                {
                    ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
                l_4c.f_0 = (uintptr_t)(l_3c);
                l_50.f_0 = edx;
                *out_edx = edx;
                t4 = (XI_AT(-84) get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b((uintptr_t)self, (struct o_10231000_1 *)edx, (uintptr_t)(l_3c), (uintptr_t)(l_3c), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
                t5 = (*out_edx);
                l_40.f_0_1 = (uint8_t)((uint8_t)t4);
                l_4c.f_0 = 8u;
                l_50.f_0 = 0u;
                t6 = (uint8_t)l_40.f_0_4;
                l_54.f_0 = t6;
                l_58.f_0 = 0u;
                *out_edx = t5;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = (uintptr_t)self;
                    t7 = (uint32_t)((XI_AT(-92) KaMenuMagicSel_fn_10221900(0u, t6, 0u, 8u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t8 = (*out_edx);
                l_4c.f_0 = 0u;
                l_50.f_0 = t6;
                (XI_AT(-84) KaListBox_SetListCnt((struct o_10221a80_0 *)self, t6, 0u, (*out_edi), t8, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                if (((int32_t)t6) <= 0)
                {
                    loc_44 = l_44.f_0;
                    loc_48 = l_48.f_0;
                    goto L_1023112e;
                }
                eax = 0u;
                edi = t6;
            L_1023110d:;
            E_1023110d:;
                if (((int32_t)eax) >= 0)
                {
                E_10231111:;
                    if (((int32_t)eax) < ((int32_t)self->f_44))
                    {
                    E_10231116:;
                        if ((((uint32_t)eax * 8u) + (uint32_t)self->f_20) != 0u)
                        {
                            ecx = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
                        E_10231120:;
                            t9 = l_3c[(int32_t)((uint32_t)eax)];
                            ((struct o_100013c0_t3 *)ecx)->f_0 = t9;
                        }
                    }
                }
            E_10231129:;
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edi))
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_1023110d;
                }
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
            }
        }
    }
L_1023112e:;
E_1023112e:;
    *out_esi = loc_44;
    *out_edi = loc_48;
    return;
}

#undef l_3a
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_GetItemDataMenber_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) get_do_GetItemDataMenber_wrapper_a(((a0) == 0x10231090u ? 1u : (a0) == 0x1023109du ? 2u : (a0) == 0x102310a8u ? 3u : (a0) == 0x102310b4u ? 4u : (a0) == 0x102310beu ? 5u : (a0) == 0x1023110du ? 6u : (a0) == 0x10231111u ? 7u : (a0) == 0x10231116u ? 8u : (a0) == 0x10231120u ? 9u : (a0) == 0x10231129u ? 10u : (a0) == 0x1023112eu ? 11u : 0u), (struct o_10231080_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10231080_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
