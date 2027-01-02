/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c58bd */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_bKGD_102c58bd.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_bKGD_102c7b06.h"
#include "png_warning_102bca0a.h"

void png_handle_bKGD(uint32_t pnx_entry, uintptr_t self, struct o_102c58bd_2 *arg1, struct o_102c58bd_3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_c (*(struct o_102c58bd_v215 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10253ae0_v686 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_102bcc5f_17 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_102c58bd_v215 l_c;
    struct o_10253ae0_v686 l_8;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c58d1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c58dc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c58de;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c58e8;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c58ed;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c58f1;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c58f8;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c5901;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c5905;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c590c;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c5910;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c5916;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c591d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c5927;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c592c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c5931;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5937;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5940;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102c5948;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5953;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c595b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5966;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5970;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5986;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c598f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c599a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59a1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59cd;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59d5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59da;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59f2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c59f7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5a07;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5a17;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5a1a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5a21;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102c5a2f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c5a32;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = self;
    l_c.f_0_4 = self;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if ((uint32_t)arg1->f_68 & 1u)
    {
        eax = arg1->f_68;
        goto L_102c58ed;
    }
    eax = arg1->f_68;
E_102c58d1:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8f70);
    l_1c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-32) png_error(0u, 0u, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)reg_ebx, (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8f70), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102c58dc:;
    ecx = (uintptr_t)(&g_103c8f70);
    loc_4 = l_4.f_0;
    loc_c = l_c.f_0_4;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_102c58de:;
E_102c58de:;
    if (arg1->f_126_1 != 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_126_1;
    E_102c591d:;
        eax = (((uint32_t)eax & 2u) | 1u) * 2u;
    }
    else
    {
    E_102c58e8:;
        eax = 1u;
    }
E_102c5927:;
    if (arg3 == eax)
    {
        goto L_102c5948;
    }
E_102c592c:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8f08);
    loc_18 = (uintptr_t)(&g_103c8f08);
L_102c5931:;
E_102c5931:;
    l_1c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_18), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102c5937:;
    l_20.f_0 = arg3;
    l_24.f_0 = (uintptr_t)arg1;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        (XI_AT(-40) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, arg3, (*out_eax), reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_102c5940:;
L_102c5a32:;
E_102c5a32:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c58ed:;
E_102c58ed:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c58f8;
    }
E_102c58f1:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8f58);
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = (uintptr_t)(&g_103c8f58);
    goto L_102c5931;
L_102c58f8:;
E_102c58f8:;
    t3 = arg1->f_126_1;
    if (((uint8_t)t3) != 3u)
    {
        goto L_102c590c;
    }
E_102c5901:;
    if (((uint32_t)eax & 2u) != 0u)
    {
        goto L_102c590c;
    }
E_102c5905:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8f3c);
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = (uintptr_t)(&g_103c8f3c);
    goto L_102c5931;
L_102c590c:;
E_102c590c:;
    if (arg2 == 0)
    {
        ecx = self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = self;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c58de;
    }
E_102c5910:;
    t4 = arg2->f_8_1;
    if ((t4 & 0x20u) == 0u)
    {
        ecx = self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = self;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c58de;
    }
E_102c5916:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c8f24);
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = (uintptr_t)(&g_103c8f24);
    goto L_102c5931;
L_102c5948:;
E_102c5948:;
    l_18 = (struct o_102bcc5f_17 *)((struct o_102c46a3_3 *)eax);
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-36) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_c), (uintptr_t)((struct o_102c46a3_3 *)eax), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_102c5953:;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = (uintptr_t)(&l_c);
        l_18 = l_18;
        t11 = (XI_AT(-44) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102c595b:;
    if (eax == 0)
    {
    E_102c5966:;
        if (arg1->f_126_1 != 3u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_126_1;
            goto L_102c59cd;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_126_1;
    E_102c5970:;
        t14 = l_c.f_0_1;
        arg1->f_138_1 = (uint8_t)((uint8_t)t14);
        if (arg2->f_14 == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | t14;
            goto L_102c5a21;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_14;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t14;
    E_102c5986:;
        if (((uint8_t)ecx) <= ((uint16_t)eax))
        {
            edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)ecx);
            goto L_102c59a1;
        }
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)ecx);
    E_102c598f:;
        l_18 = (struct o_102bcc5f_17 *)(&g_103c8ee4);
        l_1c.f_0 = (uintptr_t)arg1;
        (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8ee4), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    E_102c599a:;
    }
    goto L_102c5a32;
L_102c59a1:;
E_102c59a1:;
    t15 = arg1->f_114;
    t16 = ((struct o_102c58bd_v288 *)arg1->f_114)->a_0[(uint8_t)ecx].f_0;
    arg1->f_13a_2 = (uint16_t)((uint16_t)t16);
    t17 = ((struct o_102c58bd_v288 *)t15)->a_0[(uint8_t)ecx].f_1;
    arg1->f_13c_2 = (uint16_t)((uint16_t)t17);
    eax = ((uint32_t)((uintptr_t)(&((struct o_102c58bd_v288 *)t15)->a_0[(uint8_t)ecx]) & 0xffff0000u)) | ((struct o_102c58bd_v288 *)t15)->a_0[(uint8_t)ecx].f_2;
    ecx = (((uint32_t)t15 | t16) & 0xffff0000u) | t17;
L_102c5a1a:;
E_102c5a1a:;
    arg1->f_13e_2 = (uint16_t)((uint16_t)eax);
L_102c5a21:;
E_102c5a21:;
    l_18 = (struct o_102bcc5f_17 *)(((unsigned char *)arg1 + XI_BY(0x138, 0x1d4)));
    l_1c.f_0 = (uintptr_t)arg2;
    l_20.f_0 = (uintptr_t)arg1;
    png_set_bKGD((uintptr_t)arg1, (struct o_102c7b06_1 *)arg2, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x138, 0x1d4))), (*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx);
E_102c5a2f:;
    goto L_102c5a32;
L_102c59cd:;
E_102c59cd:;
    l_18 = (struct o_102bcc5f_17 *)(&l_c);
    if (((uint32_t)eax & 2u) != 0u)
    {
    E_102c59f2:;
        *out_ecx = ecx;
        *out_edx = edx;
        t20 = png_get_uint_16((uintptr_t)(&l_c), (*out_edx), (uintptr_t)(&l_c));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_102c59f7:;
        arg1->f_13a_2 = (uint16_t)((uint16_t)eax);
        l_1c.f_0 = (uintptr_t)(((struct o_102bc97e_9 *)((unsigned char *)&l_c.f_0_4 + 2)));
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = png_get_uint_16((uintptr_t)(((struct o_102bc97e_9 *)((unsigned char *)&l_c.f_0_4 + 2))), (*out_edx), (uintptr_t)(((struct o_102bc97e_9 *)((unsigned char *)&l_c.f_0_4 + 2))));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_102c5a07:;
        arg1->f_13c_2 = (uint16_t)((uint16_t)eax);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_ecx = ecx;
        *out_edx = edx;
        t26 = png_get_uint_16((uintptr_t)(&l_8), (*out_edx), (uintptr_t)(&l_8));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_102c5a17:;
    }
    else
    {
    E_102c59d5:;
        *out_edx = edx;
        t18 = png_get_uint_16((uintptr_t)(&l_c), (*out_edx), (uintptr_t)(&l_c));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_102c59da:;
        arg1->f_140 = (uint16_t)((uint16_t)eax);
        arg1->f_13c_2 = (uint16_t)((uint16_t)eax);
        arg1->f_13a_2 = (uint16_t)((uint16_t)eax);
        ecx = (uintptr_t)(&l_c);
    }
    goto L_102c5a1a;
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
#define png_handle_bKGD(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) png_handle_bKGD(((a0) == 0x102c58d1u ? 1u : (a0) == 0x102c58dcu ? 2u : (a0) == 0x102c58deu ? 3u : (a0) == 0x102c58e8u ? 4u : (a0) == 0x102c58edu ? 5u : (a0) == 0x102c58f1u ? 6u : (a0) == 0x102c58f8u ? 7u : (a0) == 0x102c5901u ? 8u : (a0) == 0x102c5905u ? 9u : (a0) == 0x102c590cu ? 10u : (a0) == 0x102c5910u ? 11u : (a0) == 0x102c5916u ? 12u : (a0) == 0x102c591du ? 13u : (a0) == 0x102c5927u ? 14u : (a0) == 0x102c592cu ? 15u : (a0) == 0x102c5931u ? 16u : (a0) == 0x102c5937u ? 17u : (a0) == 0x102c5940u ? 18u : (a0) == 0x102c5948u ? 19u : (a0) == 0x102c5953u ? 20u : (a0) == 0x102c595bu ? 21u : (a0) == 0x102c5966u ? 22u : (a0) == 0x102c5970u ? 23u : (a0) == 0x102c5986u ? 24u : (a0) == 0x102c598fu ? 25u : (a0) == 0x102c599au ? 26u : (a0) == 0x102c59a1u ? 27u : (a0) == 0x102c59cdu ? 28u : (a0) == 0x102c59d5u ? 29u : (a0) == 0x102c59dau ? 30u : (a0) == 0x102c59f2u ? 31u : (a0) == 0x102c59f7u ? 32u : (a0) == 0x102c5a07u ? 33u : (a0) == 0x102c5a17u ? 34u : (a0) == 0x102c5a1au ? 35u : (a0) == 0x102c5a21u ? 36u : (a0) == 0x102c5a2fu ? 37u : (a0) == 0x102c5a32u ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102c58bd_2 *)(uintptr_t)(a2), (struct o_102c58bd_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
