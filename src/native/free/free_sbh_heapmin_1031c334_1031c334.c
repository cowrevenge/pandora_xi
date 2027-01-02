/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031c334 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sbh_heapmin_1031c334_1031c334.h"
#include "fn_10314a10_10314a10.h"

uintptr_t free_sbh_heapmin_1031c334(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c341;
        case 2:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c35e;
        case 3:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3a2;
        case 4:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3ab;
        case 5:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3b1;
        case 6:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3ba;
        case 7:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3cb;
        case 8:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3f4;
        case 9:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c3fd;
        case 10:
            eax = (uintptr_t)((struct o_10108d80_5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1031c404;
        default:
            break;
    }
    if (g_109f83f4 == 0)
    {
        eax = g_109f83f4;
        edx = in_edx;
    }
    else
    {
        eax = g_109f83f4;
    E_1031c341:;
        t1 = ((struct o_100057d0_v234 *)eax)->f_c + ((uint32_t)g_109f83e8 << 0xfu);
        t2 = g_109f83e8;
        t3 = ((struct o_100057d0_v234 *)eax)->f_c;
        XI_CALL_AT(0, (uintptr_t)g_1032922c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x8000u, (uintptr_t)0x4000u);
        cf = in_cf;
        pf = in_pf;
        zf = in_zf;
        sf = in_sf;
        of = in_of;
    E_1031c35e:;
        t4 = ((struct o_n22909 *)g_109f83f4)->f_8;
        t5 = g_109f83e8;
        ((struct o_n22909 *)g_109f83f4)->f_8 = (uint32_t)(t4 | (0x80000000u >> ((uint32_t)t5 & 0x1fu)));
        t6 = ((struct o_n22909 *)g_109f83f4)->f_10->a_c4[(int32_t)((uint32_t)g_109f83e8)];
        ((struct o_n22909 *)g_109f83f4)->f_10->a_c4[(int32_t)((uint32_t)g_109f83e8)] = 0u;
        t7 = ((struct o_n22909 *)g_109f83f4)->f_10->f_43;
        ((struct o_n22909 *)g_109f83f4)->f_10->f_43 = (uint8_t)((uint8_t)(t7 - 1u));
        t8 = ((struct o_n22909 *)g_109f83f4)->f_10->f_43;
        if (((uint8_t)t8) != 0u)
        {
            eax = g_109f83f4;
            ecx = (uintptr_t)((struct o_n22909 *)g_109f83f4)->f_10;
            edx = 0x80000000u >> ((uint32_t)t5 & 0x1fu);
        }
        else
        {
            eax = g_109f83f4;
            ecx = (uintptr_t)((struct o_n22909 *)g_109f83f4)->f_10;
            edx = 0x80000000u >> ((uint32_t)t5 & 0x1fu);
        E_1031c3a2:;
            t9 = ((struct o_10005a40_v6916 *)eax)->f_4;
            ((struct o_10005a40_v6916 *)eax)->f_4 = (uint32_t)(t9 & 0xfffffffeu);
            eax = g_109f83f4;
        }
    E_1031c3ab:;
        t10 = ((struct o_100030c0_v5 *)eax)->f_8;
        if (t10 == 0xffffffffu)
        {
        E_1031c3b1:;
            t11 = g_109f83f8;
            if (((int32_t)t11) > 1)
            {
            E_1031c3ba:;
                t12 = ((struct o_10306498_v38 *)eax)->f_10;
                XI_CALL_AT(0, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)t12);
            E_1031c3cb:;
                t13 = (uint32_t)g_109f83f8 * 0x14u;
                t14 = ((uint32_t)(((uintptr_t)(((unsigned char *)g_109f83fc + ((int32_t)t13))) - g_109f83f4) / XI_BY(1, 28) * XI_BY(1, 20))) - 0x14u;
                t15 = g_109f83f4 + 0x14u;
                *out_eax = g_109f83f4;
                *out_edx = g_109f83fc;
                t16 = g_109f83f4;
                t17 = g_109f83fc;
                t18 = fn_10314a10(0u, t16, t15, t14, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            E_1031c3f4:;
                t20 = g_109f83f8;
                g_109f83f8 = (uint32_t)((uint32_t)t20 - 1u);
            }
        }
    E_1031c3fd:;
        t21 = g_109f83f4;
        g_109f83f4 = 0u;
    }
E_1031c404:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_heapmin_1031c334(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) free_sbh_heapmin_1031c334(((a0) == 0x1031c341u ? 1u : (a0) == 0x1031c35eu ? 2u : (a0) == 0x1031c3a2u ? 3u : (a0) == 0x1031c3abu ? 4u : (a0) == 0x1031c3b1u ? 5u : (a0) == 0x1031c3bau ? 6u : (a0) == 0x1031c3cbu ? 7u : (a0) == 0x1031c3f4u ? 8u : (a0) == 0x1031c3fdu ? 9u : (a0) == 0x1031c404u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
