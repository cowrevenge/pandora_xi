/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102256f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuAbility_set_list_count_and_cursor_102256f0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuAbility_set_list_count_and_cursor_inner_step_102256c0.h"
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaMenuAbility_set_list_count_and_cursor(uint32_t pnx_entry, struct o_102256f0_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102256f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10225600_2 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10225600_2 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10003710_t3 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10003710_t3 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            in_edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10225701;
        case 2:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            in_edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1022570c;
        case 3:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            in_edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1022571a;
        case 4:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10225747;
        case 5:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1022574b;
        case 6:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10225777;
        case 7:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1022577b;
        case 8:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10225780;
        case 9:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1022578a;
        case 10:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10225792;
        case 11:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1022579d;
        case 12:
            eax = (uintptr_t)((struct o_101613d0_v31 *)(*out_eax));
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_c.f_0;
            goto E_102257bd;
        default:
            break;
    }
    if (self->f_64 != 0)
    {
        eax = (uintptr_t)self->f_64;
    E_10225701:;
        if (self->f_68 != 0u)
        {
        E_1022570c:;
            if (g_1066715c != 0)
            {
            E_1022571a:;
                *out_eax = (uintptr_t)(&((struct o_102256f0_v71 *)eax)->a_4[0]);
                t1 = ((struct o_102256f0_v71 *)eax)->f_0;
                t2 = ((XI_AT(-28) KaListBox_free_buffers((struct o_10221a30_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                t3 = (*out_edx);
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = (uintptr_t)self;
                    ((XI_AT(-44) KaMenuMagicSel_fn_10221900((uintptr_t)c_102257d0, t1, 0u, 0xcu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                }
                ebx = 0u;
                ebp = t1;
                edi = 0u;
                loc_8 = t1;
                loc_4 = (uintptr_t)(&((struct o_102256f0_v71 *)eax)->a_4[0]);
            L_1022574b:;
            E_1022574b:;
                t4 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)g_1066715c + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
                *out_eax = (uintptr_t)((struct o_10225600_2 *)loc_4);
                *out_ecx = t4;
                t5 = ((struct o_10003710_t3 *)KaMenuAbility_set_list_count_and_cursor_shared_step(t4, ebp, ((struct o_10225600_2 *)loc_4), (*out_edx), out_edx));
                t6 = (uint32_t)(*out_ecx);
                *out_eax = arg1;
                *out_edx = (uintptr_t)t5;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t7 = (KaMenuAbility_set_list_count_and_cursor_inner_step((uintptr_t)t5, arg1, &pnx_callee_eax), pnx_callee_eax);
                }
                t8 = ((struct o_10003710_t3 *)(*out_edx));
                if (((uint8_t)t7) == 0u)
                {
                    eax = t7;
                    edx = (uintptr_t)t8;
                }
                else
                {
                    eax = t7;
                    edx = (uintptr_t)t8;
                E_10225777:;
                    if (((int32_t)edi) >= 0)
                    {
                    E_1022577b:;
                        if (((int32_t)edi) < ((int32_t)self->f_44))
                        {
                        E_10225780:;
                            if ((((uint32_t)edi * 8u) + self->f_20) == 0u)
                            {
                                eax = ((uint32_t)edi * 8u) + self->f_20;
                            }
                            else
                            {
                                eax = ((uint32_t)edi * 8u) + self->f_20;
                            E_1022578a:;
                                *((uintptr_t *)eax) = (uint32_t)(*((uint16_t *)edx));
                                edi = (uint32_t)edi + 1u;
                            }
                        }
                    }
                }
            E_10225792:;
                if (((int32_t)((uint32_t)ebx + 2u)) < 256)
                {
                    ebx = (uint32_t)ebx + 2u;
                    goto L_10225747;
                }
            E_1022579d:;
                *out_eax = eax;
                t9 = (XI_AT(-36) KaListBox_SetListCnt((struct o_10221a80_0 *)self, (uintptr_t)((struct o_10003710_v59 *)edi), 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                self->f_58 = 1u;
                (XI_AT(-32) KaListBox_SetCursor((struct o_10221b90_0 *)self, arg2, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            }
        }
    }
E_102257bd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10225747:;
E_10225747:;
    ebp = loc_8;
    goto L_1022574b;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_set_list_count_and_cursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) KaMenuAbility_set_list_count_and_cursor(((a0) == 0x10225701u ? 1u : (a0) == 0x1022570cu ? 2u : (a0) == 0x1022571au ? 3u : (a0) == 0x10225747u ? 4u : (a0) == 0x1022574bu ? 5u : (a0) == 0x10225777u ? 6u : (a0) == 0x1022577bu ? 7u : (a0) == 0x10225780u ? 8u : (a0) == 0x1022578au ? 9u : (a0) == 0x10225792u ? 10u : (a0) == 0x1022579du ? 11u : (a0) == 0x102257bdu ? 12u : 0u), (struct o_102256f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_102256f0_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
