/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135300 */
#define XI_TYPED
#include "CTkInspect_item_row_is_valid_step_Set_b_10135300.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndListItem_Set */
#ifdef XI_JUDGE32
#include "YkWndListItem_Set_101f4b20.h"
#define YkWndListItem_Set(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndListItem_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t YkWndListItem_Set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t CTkInspect_item_row_is_valid_step_Set_b(uint32_t pnx_entry, struct o_10135300_1 *self, struct o_10130c00_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10135300_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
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
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_10130c00_v52 **t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1013530d;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135319;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135325;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135331;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1013533d;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135346;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135352;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1013535b;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135367;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135370;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1013537c;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135385;
        case 13:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10135391;
        case 14:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1013539a;
        case 15:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101353ab;
        case 16:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101353af;
        case 17:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101353b1;
        default:
            break;
    }
E_10135300:;
    *out_eax = self->a_0[0].f_0;
    *out_edx = in_edx;
    t1 = self->a_0[0].f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t1)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    if (t2 != 0x10u)
    {
        eax = t2;
    E_10135319:;
        *out_eax = eax;
        *out_edx = self->a_0[0].f_0;
        t4 = self->a_0[0].f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t4)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t6 = (*out_edx);
        if (t5 != 0xfu)
        {
            edx = t6;
        E_10135331:;
            *out_eax = self->a_0[0].f_0;
            *out_edx = edx;
            t7 = self->a_0[0].f_0;
            t8 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t7)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
            t9 = (*out_edx);
            if (t8 != 0xeu)
            {
                eax = t8;
            E_10135346:;
                *out_eax = eax;
                *out_edx = self->a_0[0].f_0;
                t10 = self->a_0[0].f_0;
                t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t10)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                t12 = (*out_edx);
                if (t11 != 0xdu)
                {
                    edx = t12;
                E_1013535b:;
                    *out_eax = self->a_0[0].f_0;
                    *out_edx = edx;
                    t13 = self->a_0[0].f_0;
                    t14 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t13)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                    t15 = (*out_edx);
                    if (t14 != 0xcu)
                    {
                        eax = t14;
                    E_10135370:;
                        *out_eax = eax;
                        *out_edx = self->a_0[0].f_0;
                        t16 = self->a_0[0].f_0;
                        t17 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t16)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                        t18 = (*out_edx);
                        if (t17 != 0xbu)
                        {
                            edx = t18;
                        E_10135385:;
                            *out_eax = self->a_0[0].f_0;
                            *out_edx = edx;
                            t19 = self->a_0[0].f_0;
                            t20 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t19)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                            t21 = (*out_edx);
                            if (t20 != 0xau)
                            {
                                eax = t20;
                            E_1013539a:;
                                *out_eax = eax;
                                *out_edx = self->a_0[0].f_0;
                                t22 = self->a_0[0].f_0;
                                t23 = XI_CALL_AT(-4, (uintptr_t)((struct o_1012e1a0_v135 *)t22)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                                t24 = (*out_edx);
                                if (t23 != 8u)
                                {
                                    eax = t23;
                                    edx = t24;
                                E_101353af:;
                                    loc_c = 0u;
                                }
                                else
                                {
                                    eax = t23;
                                    edx = t24;
                                E_101353ab:;
                                    loc_c = 1u;
                                }
                            }
                            else
                            {
                                eax = t20;
                                edx = t21;
                            E_10135391:;
                                loc_c = 2u;
                            }
                        }
                        else
                        {
                            eax = t17;
                            edx = t18;
                        E_1013537c:;
                            loc_c = 3u;
                        }
                    }
                    else
                    {
                        eax = t14;
                        edx = t15;
                    E_10135367:;
                        loc_c = 4u;
                    }
                }
                else
                {
                    eax = t11;
                    edx = t12;
                E_10135352:;
                    loc_c = 5u;
                }
            }
            else
            {
                eax = t8;
                edx = t9;
            E_1013533d:;
                loc_c = 6u;
            }
        }
        else
        {
            eax = t5;
            edx = t6;
        E_10135325:;
            loc_c = 7u;
        }
    }
    else
    {
        eax = t2;
        edx = t3;
    E_1013530d:;
        loc_c = 8u;
    }
E_101353b1:;
    *out_eax = eax;
    t25 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 0u, 0x40u, loc_c, edx, out_edx));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (get_font_by_index(4u, out_eax), ((struct o_10130c00_v52 **)(*out_eax)));
    t29 = (*out_edx);
    t30 = (*t28)->f_2e4;
    *out_eax = (uintptr_t)(*t28);
    t31 = (uintptr_t)(*t28);
    t32 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 1u, 0x41u, t30, t29, out_edx));
    arg1->f_4c = 0u;
    arg1->f_48 = 0xffffffffu;
    *out_esi = in_esi;
    return (t32 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef get_font_by_index
#undef YkWndListItem_Set
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_item_row_is_valid_step_Set_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkInspect_item_row_is_valid_step_Set_b(((a0) == 0x1013530du ? 1u : (a0) == 0x10135319u ? 2u : (a0) == 0x10135325u ? 3u : (a0) == 0x10135331u ? 4u : (a0) == 0x1013533du ? 5u : (a0) == 0x10135346u ? 6u : (a0) == 0x10135352u ? 7u : (a0) == 0x1013535bu ? 8u : (a0) == 0x10135367u ? 9u : (a0) == 0x10135370u ? 10u : (a0) == 0x1013537cu ? 11u : (a0) == 0x10135385u ? 12u : (a0) == 0x10135391u ? 13u : (a0) == 0x1013539au ? 14u : (a0) == 0x101353abu ? 15u : (a0) == 0x101353afu ? 16u : (a0) == 0x101353b1u ? 17u : 0u), (struct o_10135300_1 *)(uintptr_t)(a1), (struct o_10130c00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10135300_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
