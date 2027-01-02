/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5f85 */
#define XI_TYPED
#include "png_handle_tIME_102c5f85.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_tIME_102c886d.h"
#include "png_warning_102bca0a.h"

void png_handle_tIME(uint32_t pnx_entry, void *self, struct o_102c5f85_2 *arg1, struct o_102c5f85_3 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint8_t *)(uintptr_t)(xi_my + (-18)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint8_t *)(uintptr_t)(xi_my + (-10)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_7 (*(uint8_t *)(uintptr_t)(xi_my + (-7)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_102bcc5f_17 *l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    uint16_t l_14;
    uint8_t l_12;
    uint8_t l_11;
    uint8_t l_10;
    uint8_t l_f;
    uint8_t l_e;
    struct o_102bc97e_9 l_c;
    uint8_t l_a;
    uint8_t l_9;
    uint8_t l_8;
    uint8_t l_7;
    uint8_t l_6;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5f99;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fa6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fad;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fb2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fb8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fbd;
        case 7:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fce;
        case 8:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fd2;
        case 9:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fd8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c5fdf;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            goto E_102c5ffa;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            goto E_102c6030;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = (uintptr_t)l_20;
            goto E_102c6033;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg1->f_68_1 & 1u)
    {
        goto L_102c5fce;
    }
E_102c5f99:;
    l_20 = (struct o_102bcc5f_17 *)(&g_103c92e0);
    l_24.f_0 = (uintptr_t)arg1;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-40) png_error(0u, in_df, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)reg_ebx, (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c92e0), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    ecx = (uintptr_t)(&g_103c92e0);
    edx = t1;
L_102c5fa6:;
E_102c5fa6:;
    if (((uint32_t)arg1->f_68_4 & 4u) == 0u)
    {
        eax = arg1->f_68_4;
    }
    else
    {
        eax = arg1->f_68_4;
    E_102c5fad:;
        t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 8u));
        arg1->f_68_4 = t2;
        eax = t2;
    }
E_102c5fb2:;
    if (arg3 == 7u)
    {
        goto L_102c5fdf;
    }
E_102c5fb8:;
    l_20 = (struct o_102bcc5f_17 *)(&g_103c92c4);
    loc_20 = (uintptr_t)(&g_103c92c4);
L_102c5fbd:;
E_102c5fbd:;
    l_24.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = (XI_AT(-40) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_20), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    l_28.f_0 = arg3;
    l_2c.f_0 = (uintptr_t)arg1;
    {
        l_24.f_0 = (uintptr_t)arg1;
        l_20 = l_20;
        l_1c.f_0 = in_edi;
        (XI_AT(-48) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, arg3, (*out_eax), reg_ebx, (*out_edi), t5, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c6030:;
E_102c6030:;
L_102c6033:;
E_102c6033:;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c5fce:;
E_102c5fce:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c5fa6;
    }
E_102c5fd2:;
    if ((arg2->f_9_1 & 2u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c5fa6;
    }
E_102c5fd8:;
    l_20 = (struct o_102bcc5f_17 *)(&g_103c92ac);
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_20 = (uintptr_t)(&g_103c92ac);
    goto L_102c5fbd;
L_102c5fdf:;
E_102c5fdf:;
    l_20 = (struct o_102bcc5f_17 *)(intptr_t)7u;
    l_24.f_0 = (uintptr_t)(&l_c);
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t6 = ((XI_AT(-44) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_c), 7u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t7;
    {
        l_28.f_0 = (uintptr_t)arg1;
        l_24.f_0 = (uintptr_t)(&l_c);
        l_20 = (struct o_102bcc5f_17 *)(intptr_t)7u;
        t9 = (XI_AT(-52) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), reg_ebx, (*out_edi), t8, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        goto L_102c6033;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_102c5ffa:;
    t12 = l_6;
    l_e = (uint8_t)((uint8_t)t12);
    t13 = l_7;
    l_f = (uint8_t)((uint8_t)t13);
    t14 = l_8;
    l_10 = (uint8_t)((uint8_t)t14);
    t15 = l_9;
    l_11 = (uint8_t)((uint8_t)t15);
    l_12 = (uint8_t)l_a;
    l_20 = (struct o_102bcc5f_17 *)(&l_c);
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = png_get_uint_16((uintptr_t)(&l_c), (*out_edx), (uintptr_t)(&l_c));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_14 = (uint16_t)((uint16_t)t16);
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)arg2;
    l_2c.f_0 = (uintptr_t)arg1;
    (XI_AT(-48) png_set_tIME(0u, (struct o_102c6037_v126 *)arg1, (struct o_102c886d_2 *)arg2, (uintptr_t)(&l_14), in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    goto L_102c6030;
    return;
}

#undef l_10
#undef l_11
#undef l_12
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_6
#undef l_7
#undef l_8
#undef l_9
#undef l_a
#undef l_c
#undef l_e
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_tIME(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) png_handle_tIME(((a0) == 0x102c5f99u ? 1u : (a0) == 0x102c5fa6u ? 2u : (a0) == 0x102c5fadu ? 3u : (a0) == 0x102c5fb2u ? 4u : (a0) == 0x102c5fb8u ? 5u : (a0) == 0x102c5fbdu ? 6u : (a0) == 0x102c5fceu ? 7u : (a0) == 0x102c5fd2u ? 8u : (a0) == 0x102c5fd8u ? 9u : (a0) == 0x102c5fdfu ? 10u : (a0) == 0x102c5ffau ? 11u : (a0) == 0x102c6030u ? 12u : (a0) == 0x102c6033u ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_102c5f85_2 *)(uintptr_t)(a2), (struct o_102c5f85_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
