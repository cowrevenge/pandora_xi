/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260b50 */
#define XI_TYPED
#include "CBaseVideoRenderer_NonDelegatingQueryInterface_10260b50.h"
#include "GetInterface_10265b00.h"

/* not converted yet: CUnknown_NonDelegatingQueryInterface */
#ifdef XI_JUDGE32
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#ifdef XI_STACK
#define CUnknown_NonDelegatingQueryInterface(sp, a0, a1, a2, a4) (CUnknown_NonDelegatingQueryInterface)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define CUnknown_NonDelegatingQueryInterface(sp, a0, a1, a2, a4) (CUnknown_NonDelegatingQueryInterface)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CUnknown_NonDelegatingQueryInterface(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CUnknown_NonDelegatingQueryInterface(sp, ...) (CUnknown_NonDelegatingQueryInterface)(__VA_ARGS__)
#endif
uintptr_t CBaseVideoRenderer_NonDelegatingQueryInterface(uint32_t pnx_entry, struct o_10260b50_1 *arg1, uintptr_t *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, struct o_1000be50_v51 **arg_0x4, uintptr_t *arg_0x8, uintptr_t *arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    struct o_1006d9c0_v116 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t *t8;
    uintptr_t *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025e5b0;
        case 2:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1025e5c8;
        case 3:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1025e5da;
        case 4:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1025e5e5;
        case 5:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260b68;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260b70;
        case 7:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260b85;
        case 8:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260b97;
        case 9:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260b9f;
        case 10:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260bb4;
        case 11:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10260bc6;
        case 12:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10261150;
        case 13:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261168;
        case 14:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261170;
        case 15:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261183;
        case 16:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261195;
        case 17:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611a7;
        case 18:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611af;
        case 19:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611c2;
        case 20:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611d4;
        case 21:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611dc;
        case 22:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102611ef;
        case 23:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261201;
        case 24:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026120d;
        case 25:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10261220;
        default:
            break;
    }
E_10260b50:;
    t1 = arg_0x8;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_1033f818);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = (uintptr_t)t1;
        goto L_10260b85;
    }
E_10260b68:;
    if (arg1 == 0)
    {
        goto L_10260bb4;
    }
E_10260b70:;
    *out_eax = (uintptr_t)(&arg1->f_e0);
    t2 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_e0), arg3));
    t3 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_1025e5b0:;
E_1025e5b0:;
    t8 = arg_0x8;
    esi = (uintptr_t)t8;
    edi = (uintptr_t)(&g_1033eeb8);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = (uintptr_t)t8;
        goto L_1025e5e5;
    }
    eax = (uintptr_t)t8;
E_1025e5c8:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1033e878);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_1025e5e5;
    }
E_1025e5da:;
    arg_0x8 = ((uintptr_t *)eax);
E_10261150:;
    t9 = arg_0x8;
    esi = (uintptr_t)t9;
    edi = (uintptr_t)(&g_1033e918);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = (uintptr_t)t9;
        goto L_10261195;
    }
E_10261168:;
    if (arg1 == 0)
    {
        goto L_10261183;
    }
E_10261170:;
    *out_eax = (uintptr_t)(&arg1->f_c);
    t10 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_c), arg3));
    t11 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_1025e5e5:;
E_1025e5e5:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1->f_0;
    t20 = arg1->f_0;
    t21 = XI_CALL_AT(-8, (uintptr_t)t20->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)arg3);
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_10260b85:;
E_10260b85:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1033e828);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10260bc6;
    }
E_10260b97:;
    if (arg1 == 0)
    {
        goto L_10260bb4;
    }
E_10260b9f:;
    *out_eax = (uintptr_t)(&arg1->f_e4);
    t4 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_e4), arg3));
    t5 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10260bb4:;
E_10260bb4:;
    *out_eax = 0u;
    t6 = (XI_AT(-20) GetInterface(0u, arg3));
    t7 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_10260bc6:;
E_10260bc6:;
    arg_0x8 = ((uintptr_t *)eax);
    goto L_1025e5b0;
L_10261183:;
E_10261183:;
    *out_eax = 0u;
    t18 = (XI_AT(-20) GetInterface(0u, arg3));
    t19 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_10261195:;
E_10261195:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1033e928);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102611c2;
    }
E_102611a7:;
    if (arg1 == 0)
    {
        goto L_10261183;
    }
E_102611af:;
    *out_eax = (uintptr_t)(&arg1->f_c);
    t12 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_c), arg3));
    t13 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_102611c2:;
E_102611c2:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1034a158);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102611ef;
    }
E_102611d4:;
    if (arg1 == 0)
    {
        goto L_10261183;
    }
E_102611dc:;
    *out_eax = (uintptr_t)(&arg1->f_c);
    t14 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_c), arg3));
    t15 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_102611ef:;
E_102611ef:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1033e888);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10261220;
    }
E_10261201:;
    if (arg1 == 0)
    {
        goto L_10261183;
    }
E_1026120d:;
    *out_eax = (uintptr_t)(&arg1->f_10);
    t16 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_10), arg3));
    t17 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_10261220:;
E_10261220:;
    arg_0x8 = ((uintptr_t *)eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 0u;
    CUnknown_NonDelegatingQueryInterface(0, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc, out_eax);
    return (uint32_t)(*out_eax);
}

#undef CUnknown_NonDelegatingQueryInterface
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) CBaseVideoRenderer_NonDelegatingQueryInterface(((a0) == 0x1025e5b0u ? 1u : (a0) == 0x1025e5c8u ? 2u : (a0) == 0x1025e5dau ? 3u : (a0) == 0x1025e5e5u ? 4u : (a0) == 0x10260b68u ? 5u : (a0) == 0x10260b70u ? 6u : (a0) == 0x10260b85u ? 7u : (a0) == 0x10260b97u ? 8u : (a0) == 0x10260b9fu ? 9u : (a0) == 0x10260bb4u ? 10u : (a0) == 0x10260bc6u ? 11u : (a0) == 0x10261150u ? 12u : (a0) == 0x10261168u ? 13u : (a0) == 0x10261170u ? 14u : (a0) == 0x10261183u ? 15u : (a0) == 0x10261195u ? 16u : (a0) == 0x102611a7u ? 17u : (a0) == 0x102611afu ? 18u : (a0) == 0x102611c2u ? 19u : (a0) == 0x102611d4u ? 20u : (a0) == 0x102611dcu ? 21u : (a0) == 0x102611efu ? 22u : (a0) == 0x10261201u ? 23u : (a0) == 0x1026120du ? 24u : (a0) == 0x10261220u ? 25u : 0u), (struct o_10260b50_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_1000be50_v51 **)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
