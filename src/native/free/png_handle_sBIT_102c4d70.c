/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4d70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_sBIT_102c4d70.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_set_sBIT_102c84df.h"
#include "png_warning_102bca0a.h"

void png_handle_sBIT(uint32_t pnx_entry, void *self, struct o_102c4d70_2 *arg1, struct o_102c4d70_3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10129e80_v6 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_102bcc5f_17 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10129e80_v6 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4d92;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c4d9d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4d9f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4daa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4db1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4db6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4dbb;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4dd2;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4dd6;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4ddd;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4de1;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4dee;
        case 13:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4df2;
        case 14:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c4df8;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4dff;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c4e18;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102c4e2c;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102c4e43;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102c4e58;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102c4e69;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0_4 = (uintptr_t)self;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = arg1->f_68;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 3)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)0u;
    l_8.f_0_1 = (uint8_t)0u;
    if ((uint32_t)t1 & 1u)
    {
        eax = t1;
        goto L_102c4dd2;
    }
    eax = t1;
E_102c4d92:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8a8c);
    l_1c.f_0 = (uintptr_t)arg1;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8a8c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
    loc_18 = (uintptr_t)(&g_103c8a8c);
L_102c4d9d:;
E_102c4d9d:;
    ecx = (uintptr_t)((void *)loc_18);
    loc_4 = l_4.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_102c4d9f:;
E_102c4d9f:;
    l_18 = (struct o_102bcc5f_17 *)(intptr_t)3u;
    if (arg1->f_126_1 == 3u)
    {
        eax = 3u;
    }
    else
    {
    E_102c4daa:;
        eax = arg1->f_12a_1;
    }
E_102c4db1:;
    if (arg3 == eax)
    {
        goto L_102c4dff;
    }
E_102c4db6:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8a70);
    loc_18 = (uintptr_t)(&g_103c8a70);
L_102c4dbb:;
E_102c4dbb:;
    l_1c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_18), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    l_20.f_0 = arg3;
    l_24.f_0 = (uintptr_t)arg1;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        (XI_AT(-40) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, arg3, (*out_eax), (*out_ebx), (*out_edi), t6, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c4e69:;
E_102c4e69:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c4dd2:;
E_102c4dd2:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c4ddd;
    }
E_102c4dd6:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8a58);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = (uintptr_t)(&g_103c8a58);
    goto L_102c4dbb;
L_102c4ddd:;
E_102c4ddd:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_102c4dee;
    }
E_102c4de1:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8a40);
    l_1c.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8a40), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    edx = t3;
    loc_18 = (uintptr_t)(&g_103c8a40);
    goto L_102c4d9d;
L_102c4dee:;
E_102c4dee:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c4d9f;
    }
E_102c4df2:;
    if ((arg2->f_8_1 & 2u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c4d9f;
    }
E_102c4df8:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8a28);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = (uintptr_t)(&g_103c8a28);
    goto L_102c4dbb;
L_102c4dff:;
E_102c4dff:;
    l_18 = (struct o_102bcc5f_17 *)((struct o_102c46a3_3 *)eax);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((XI_AT(-36) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_8), (uintptr_t)((struct o_102c46a3_3 *)eax), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)arg1;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_18 = l_18;
        t10 = (XI_AT(-44) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t9, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
    E_102c4e18:;
        t12 = l_8.f_0_1;
        t13 = arg1->f_126_1;
        arg1->f_17c_1 = (uint8_t)((uint8_t)t12);
        if ((t13 & 2u) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t12;
        E_102c4e43:;
            arg1->f_17f_1 = (uint8_t)((uint8_t)eax);
            arg1->f_17d_1 = (uint8_t)((uint8_t)eax);
            arg1->f_17e_1 = (uint8_t)((uint8_t)eax);
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t12;
        E_102c4e2c:;
            t14 = *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1));
            arg1->f_17d_1 = (uint8_t)((uint8_t)t14);
            t15 = *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2));
            arg1->f_17e_1 = (uint8_t)((uint8_t)t15);
            eax = ((((uint32_t)eax | t14) | t15) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_8.f_0_4 + 3)));
        }
    E_102c4e58:;
        l_18 = (struct o_102bcc5f_17 *)(((unsigned char *)arg1 + XI_BY(0x17c, 0x248)));
        l_1c.f_0 = (uintptr_t)arg2;
        l_20.f_0 = (uintptr_t)arg1;
        arg1->f_180 = (uint8_t)((uint8_t)eax);
        png_set_sBIT((uintptr_t)arg1, (struct o_102c84df_1 *)arg2, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x17c, 0x248))), (*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx);
    }
    goto L_102c4e69;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_sBIT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) png_handle_sBIT(((a0) == 0x102c4d92u ? 1u : (a0) == 0x102c4d9du ? 2u : (a0) == 0x102c4d9fu ? 3u : (a0) == 0x102c4daau ? 4u : (a0) == 0x102c4db1u ? 5u : (a0) == 0x102c4db6u ? 6u : (a0) == 0x102c4dbbu ? 7u : (a0) == 0x102c4dd2u ? 8u : (a0) == 0x102c4dd6u ? 9u : (a0) == 0x102c4dddu ? 10u : (a0) == 0x102c4de1u ? 11u : (a0) == 0x102c4deeu ? 12u : (a0) == 0x102c4df2u ? 13u : (a0) == 0x102c4df8u ? 14u : (a0) == 0x102c4dffu ? 15u : (a0) == 0x102c4e18u ? 16u : (a0) == 0x102c4e2cu ? 17u : (a0) == 0x102c4e43u ? 18u : (a0) == 0x102c4e58u ? 19u : (a0) == 0x102c4e69u ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_102c4d70_2 *)(uintptr_t)(a2), (struct o_102c4d70_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
