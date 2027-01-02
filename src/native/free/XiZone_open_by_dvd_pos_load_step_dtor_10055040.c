/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055040 */
#define XI_TYPED
#include "XiZone_open_by_dvd_pos_load_step_dtor_10055040.h"
#include "CMoPathObject_ctor_10055780.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "SqsSePlay_10072290.h"
#include "YmSpline_dtor_100634a0.h"

void XiZone_open_by_dvd_pos_load_step_dtor(uint32_t pnx_entry, struct o_10055040_1 *self, struct o_10004ed0_0 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10055040_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_4;
    arg_at_4 = (uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1002b6e0_3 *t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1005504b;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10055073;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1005509c;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100550b8;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100550bf;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100550c3;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100550c5;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100550dd;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (self->f_14 != 0)
    {
        edi = self->f_14;
    E_1005504b:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = YmSpline_dtor((struct o_10010d20_v1456 *)(&((struct o_10055000_v7 *)edi)->a_2c[10]), (*out_eax), out_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = YmSpline_dtor((struct o_10010d20_v1456 *)(&((struct o_10055000_v7 *)edi)->a_2c[0]), (*out_eax), out_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = YmSpline_dtor((struct o_10010d20_v1456 *)(&((struct o_10055000_v7 *)edi)->p_4), (*out_eax), out_ecx, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        l_c.f_0 = (uintptr_t)((struct o_10055000_v7 *)edi);
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_10055000_v7 *)edi), out_edx);
        self->f_14 = 0u;
    }
E_10055073:;
    t8 = ((uint32_t)g_1047bc88 << 0x18u) + 0x30303063u;
    l_c.f_0 = t8;
    l_10.f_0 = 6u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = t8;
    *out_edx = (uintptr_t)(&arg_at_4);
    t9 = ((uintptr_t *)(XI_AT(-24) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&arg_at_4), 6u, t8, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t10 = (*out_edx);
    t11 = *t9;
    self->f_4 = t11;
    if (t11 != 0)
    {
        edx = t10;
        goto L_100550b8;
    }
    edx = t10;
E_1005509c:;
    l_c.f_0 = 0x30303063u;
    l_10.f_0 = 6u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t12 = ((uintptr_t *)(XI_AT(-24) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&arg_at_4), 6u, 0x30303063u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t13 = (*out_edx);
    t14 = *t12;
    self->f_4 = t14;
    if (t14 == 0)
    {
        goto L_100550dd;
    }
    edx = t13;
L_100550b8:;
E_100550b8:;
    if (self->f_4 == 0)
    {
    E_100550c3:;
        eax = 0u;
    }
    else
    {
        eax = self->f_4;
    E_100550bf:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100550c5:;
    *out_eax = (uintptr_t)((struct o_10055040_v84 *)eax);
    t15 = ((struct o_1002b6e0_3 *)(XI_AT(-12) CMoPathObject_ctor((uintptr_t)(((unsigned char *)((struct o_10055040_v84 *)eax) + 112)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)));
    self->f_14 = (uintptr_t)t15;
    self->f_8 = 0u;
    d16 = (double)t15->f_c;
    self->f_c = (float)((float)d16);
L_100550dd:;
E_100550dd:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_open_by_dvd_pos_load_step_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) XiZone_open_by_dvd_pos_load_step_dtor(((a0) == 0x1005504bu ? 1u : (a0) == 0x10055073u ? 2u : (a0) == 0x1005509cu ? 3u : (a0) == 0x100550b8u ? 4u : (a0) == 0x100550bfu ? 5u : (a0) == 0x100550c3u ? 6u : (a0) == 0x100550c5u ? 7u : (a0) == 0x100550ddu ? 8u : 0u), (struct o_10055040_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10055040_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
