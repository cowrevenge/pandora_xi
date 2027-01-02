/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045920 */
#define XI_TYPED
#include "YmElem_YmElem_BuildDrawMatrixAndTest_10045920.h"
#include "RegisterWithProcessor_10045d40.h"
#include "fn_103134c6_103134c6.h"

uintptr_t YmElem_YmElem_BuildDrawMatrixAndTest(uint32_t pnx_entry, struct o_10045920_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_eax, struct o_10045920_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_10045934;
        case 2:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_10045942;
        case 3:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1004594b;
        case 4:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1004594f;
        case 5:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_10045953;
        case 6:
            eax = machine_eax;
            self = ((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_10045955;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_10045963;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1004597b;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10045984;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_100459ba;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10045a21;
        case 12:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10045920_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c.f_0;
            goto E_10045a28;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    if (self->f_179_1 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_179_1;
        loc_1c = in_esi;
        goto L_10045a28;
    }
E_10045934:;
    if (self->f_fc == 0)
    {
        eax = self->f_fc;
        loc_1c = in_esi;
        goto L_10045a28;
    }
    eax = self->f_fc;
E_10045942:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        loc_1c = in_esi;
        goto L_10045a28;
    }
E_1004594b:;
    if (eax == 0)
    {
    E_10045953:;
        eax = 0u;
    }
    else
    {
    E_1004594f:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10045955:;
    if (((int8_t)((struct o_1003fbb0_v58 *)eax)->f_de) < 0)
    {
        loc_1c = in_esi;
        goto L_10045a28;
    }
E_10045963:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-32) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (!(((uint32_t)self->f_10c >> 0x12u) & 1u))
    {
        eax = (uint32_t)self->f_10c >> 0x12u;
        loc_1c = in_esi;
        goto L_10045a28;
    }
    eax = (uint32_t)self->f_10c >> 0x12u;
    ecx = t1;
    edx = t2;
E_1004597b:;
    if (!(g_1047bbf4 & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bbf4;
    E_10045984:;
        l_20.f_0 = (uintptr_t)c_10045a30;
        g_1047bc10 = 0u;
        g_1047bbf4 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        g_1047bc14 = 0u;
        g_1047bc18 = 0u;
        (XI_AT(-36) fn_103134c6((uintptr_t)c_10045a30, reg_eax, (*out_edx), reg_eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
    }
E_100459ba:;
    t3 = *(uint32_t *)&((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4;
    l_18.f_0 = t3;
    t4 = *(uint32_t *)&((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0;
    l_14.f_0 = t4;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-32) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = l_18.f_0;
    l_20.f_0 = t5;
    t6 = l_14.f_0;
    l_24.f_0 = t6;
    t7 = (uint32_t)(g_1047bfa8 + 0xb10u);
    l_28.f_0 = t7;
    l_2c.f_0 = (uintptr_t)(&self->a_0[40]);
    l_30.f_0 = 1u;
    l_34.f_0 = (uintptr_t)(&g_1047bc10);
    l_38.f_0 = (uintptr_t)(&l_10);
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&l_10), (uintptr_t)(&g_1047bc10), (uintptr_t)1u, (uintptr_t)(&self->a_0[40]), (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)t5);
    if (((struct o_10027de0_v40 *)g_1047cf7c)->f_a94 != 0u)
    {
        eax = g_1047cf7c;
        loc_1c = l_1c.f_0;
        goto L_10045a28;
    }
    eax = g_1047cf7c;
E_10045a21:;
    *out_esi = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10045a28:;
E_10045a28:;
    *out_esi = loc_1c;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_BuildDrawMatrixAndTest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) YmElem_YmElem_BuildDrawMatrixAndTest(((a0) == 0x10045934u ? 1u : (a0) == 0x10045942u ? 2u : (a0) == 0x1004594bu ? 3u : (a0) == 0x1004594fu ? 4u : (a0) == 0x10045953u ? 5u : (a0) == 0x10045955u ? 6u : (a0) == 0x10045963u ? 7u : (a0) == 0x1004597bu ? 8u : (a0) == 0x10045984u ? 9u : (a0) == 0x100459bau ? 10u : (a0) == 0x10045a21u ? 11u : (a0) == 0x10045a28u ? 12u : 0u), (struct o_10045920_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10045920_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
