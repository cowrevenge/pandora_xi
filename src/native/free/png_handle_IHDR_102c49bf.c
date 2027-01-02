/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c49bf */
#define XI_TYPED
#include "png_handle_IHDR_102c49bf.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_IHDR_102c80a9.h"

void png_handle_IHDR(uint32_t pnx_entry, void *self, struct o_102c49bf_2 *arg2, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102c49bf_13 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(uint8_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_102bd511_v836 l_18;
    struct o_102bd511_v836 l_14;
    uint8_t l_10;
    uint8_t l_f;
    uint8_t l_e;
    uint8_t l_d;
    uint8_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c49d1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c49dc;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c49de;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c49e4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c49ef;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c49f1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c4a01;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c4a09;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c4a12;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c4a20;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a68;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a6c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a6f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a72;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a76;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a7f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a88;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a91;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102c4a98;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_102c4ad3;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (!(((struct o_102c49bf_15 *)arg_0x4)->f_68_1 & 1u))
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)((struct o_102c49bf_15 *)arg_0x4);
        loc_4 = in_ebp;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        esi = (uintptr_t)((struct o_102c49bf_15 *)arg_0x4);
    E_102c49d1:;
        l_28.f_0 = (uintptr_t)(&g_103c8810);
        l_2c.f_0 = esi;
        *out_eax = in_eax;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-48) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c8810), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_102c49dc:;
        ecx = (uintptr_t)(&g_103c8810);
        loc_4 = l_4.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_102c49de:;
    if (arg_0xc != 0xdu)
    {
    E_102c49e4:;
        l_28.f_0 = (uintptr_t)(&g_103c87fc);
        l_2c.f_0 = esi;
        {
            l_24.f_0 = loc_24;
            l_20.f_0 = loc_20;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-48) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c87fc), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        edx = t3;
    E_102c49ef:;
        ecx = (uintptr_t)(&g_103c87fc);
        loc_4 = l_4.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_102c49f1:;
    ((struct o_102c49bf_v210 *)esi)->f_68 = (uint32_t)((uint32_t)((struct o_102c49bf_v210 *)esi)->f_68 | 1u);
    l_28.f_0 = 0xdu;
    l_2c.f_0 = (uintptr_t)(&l_18);
    l_30.f_0 = (uintptr_t)((struct o_102c49bf_v210 *)esi);
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = ((XI_AT(-52) png_crc_read((struct o_102c4595_0 *)((struct o_102c49bf_v210 *)esi), (uintptr_t)(&l_18), 0xdu, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102c4a01:;
    l_34.f_0 = 0u;
    l_38.f_0 = (uintptr_t)((struct o_102c4595_0 *)esi);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = (uintptr_t)(&l_18);
        l_28.f_0 = 0xdu;
        (XI_AT(-60) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)((struct o_102c4595_0 *)esi), 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102c4a09:;
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (png_get_uint_32((struct o_102c453c_0 *)(&l_18), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102c4a12:;
    l_40.f_0 = (uintptr_t)(&l_14);
    arg_0xc = eax;
    *out_eax = (uintptr_t)(&l_14);
    {
        pnx_callee_eax = (*out_eax);
        t12 = (png_get_uint_32((struct o_102c453c_0 *)(&l_14), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    edi = eax;
    eax = t12;
E_102c4a20:;
    t13 = l_f;
    t14 = l_10;
    t15 = l_d;
    arg_0x4 = eax;
    ((struct o_102c49bf_v270 *)esi)->f_c8 = edi;
    t16 = l_c;
    l_8.f_0 = t16;
    t17 = arg_0x4;
    ((struct o_102c49bf_v270 *)esi)->f_123_1 = (uint8_t)((uint8_t)t16);
    ((struct o_102c49bf_v270 *)esi)->f_cc = t17;
    ((struct o_102c49bf_v270 *)esi)->f_127_1 = (uint8_t)((uint8_t)t14);
    ((struct o_102c49bf_v270 *)esi)->f_126_1 = (uint8_t)((uint8_t)t13);
    ((struct o_102c49bf_v270 *)esi)->f_238 = (uint8_t)((uint8_t)t15);
    if (((uint8_t)t13) == 0u)
    {
        eax = (uint8_t)t13;
        ecx = t13;
        edx = t14;
        ebx = t15;
        of = 0u;
        loc_8 = t16;
        goto L_102c4a91;
    }
    eax = (uint8_t)t13;
    ecx = t13;
    edx = t14;
    ebx = t15;
    loc_8 = t16;
E_102c4a68:;
    if (eax == 2u)
    {
        of = ((uint32_t)eax - 1u) == 0x80000000u;
        eax = (uint32_t)eax - 2u;
        goto L_102c4a88;
    }
    eax = (uint32_t)eax - 2u;
E_102c4a6c:;
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = (uint32_t)eax - 1u;
        goto L_102c4a91;
    }
    eax = (uint32_t)eax - 1u;
E_102c4a6f:;
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = (uint32_t)eax - 1u;
    E_102c4a7f:;
        ((struct o_102c49bf_v306 *)esi)->f_12a_1 = (uint8_t)2u;
    }
    else
    {
        eax = (uint32_t)eax - 1u;
    E_102c4a72:;
        if (eax != 2u)
        {
            of = ((uint32_t)eax - 1u) == 0x80000000u;
            eax = (uint32_t)eax - 2u;
        }
        else
        {
            of = ((uint32_t)eax - 1u) == 0x80000000u;
            eax = (uint32_t)eax - 2u;
        E_102c4a76:;
            ((struct o_102c49bf_v306 *)esi)->f_12a_1 = (uint8_t)4u;
        }
    }
L_102c4a98:;
E_102c4a98:;
    l_28.f_0 = ebx;
    t18 = ((struct o_102c49bf_v315 *)esi)->f_12a_1;
    eax = ((uint32_t)eax & 0xffffff00u) | t18;
    cf = 0u;
    {
        {
            int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    ((struct o_102c49bf_v315 *)esi)->f_129_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    t19 = ((((uint8_t)((uint32_t)eax)) * (uint32_t)arg_0xc) + 7u) >> 3u;
    ((struct o_102c49bf_v315 *)esi)->f_d8 = t19;
    t20 = l_e;
    l_2c.f_0 = t20;
    l_30.f_0 = loc_8;
    l_34.f_0 = (uintptr_t)((void *)ecx);
    l_38.f_0 = edx;
    t21 = arg_0x4;
    l_3c.f_0 = t21;
    t22 = arg_0xc;
    l_40.f_0 = t22;
    l_44.f_0 = (uintptr_t)arg2;
    l_48.f_0 = (uintptr_t)((struct o_102c49bf_v315 *)esi);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-76) png_set_IHDR(0u, (uintptr_t)((void *)ecx), t21, edx, (uintptr_t)((void *)ecx), loc_8, t20, ebx, (struct o_102c80a9_8 *)((struct o_102c49bf_v315 *)esi), (struct o_102c80a9_9 *)arg2, t22, in_cf, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_102c4ad3:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c4a88:;
E_102c4a88:;
    ((struct o_102c49bf_v306 *)esi)->f_12a_1 = (uint8_t)3u;
    goto L_102c4a98;
L_102c4a91:;
E_102c4a91:;
    ((struct o_102c49bf_v306 *)esi)->f_12a_1 = (uint8_t)1u;
    goto L_102c4a98;
    return;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c
#undef l_d
#undef l_e
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_IHDR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a14) png_handle_IHDR(((a0) == 0x102c49d1u ? 1u : (a0) == 0x102c49dcu ? 2u : (a0) == 0x102c49deu ? 3u : (a0) == 0x102c49e4u ? 4u : (a0) == 0x102c49efu ? 5u : (a0) == 0x102c49f1u ? 6u : (a0) == 0x102c4a01u ? 7u : (a0) == 0x102c4a09u ? 8u : (a0) == 0x102c4a12u ? 9u : (a0) == 0x102c4a20u ? 10u : (a0) == 0x102c4a68u ? 11u : (a0) == 0x102c4a6cu ? 12u : (a0) == 0x102c4a6fu ? 13u : (a0) == 0x102c4a72u ? 14u : (a0) == 0x102c4a76u ? 15u : (a0) == 0x102c4a7fu ? 16u : (a0) == 0x102c4a88u ? 17u : (a0) == 0x102c4a91u ? 18u : (a0) == 0x102c4a98u ? 19u : (a0) == 0x102c4ad3u ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_102c49bf_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_102c49bf_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
