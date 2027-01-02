/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ce0 */
#define XI_TYPED
#include "StTrigger_ProcessOpcodesUpToTime_10252ce0.h"
#include "SoundVolume_CreateSoundElem_10037020.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "sqopOpcodeGet_10289ec0.h"
#include "sqopTrackAdvance_10289f30.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t StTrigger_ProcessOpcodesUpToTime(uint32_t pnx_entry, struct o_10003710_v59 *arg4, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n23301 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_10 (*(uintptr_t *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n23301 l_1c;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t arg_at_10;
    arg_at_10 = (uintptr_t)arg4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10252ce0_v411 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252cf2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252cff;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252d0f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252d18;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252d1d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252d26;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252d4c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252d5c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252d62;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252d6e;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252d79;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252d82;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252db2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252db8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252dd0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252de6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e08;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e0e;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e13;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e1c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e21;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e28;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252e36;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10252e40;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e4e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e5e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e60;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e68;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e82;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252e89;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_18 = *((uint32_t *)&l_1c.p_4);
            goto E_10252eab;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_10252eb4;
        default:
            break;
    }
    l_20.f_0 = in_ebp;
    if (((int32_t)arg_0x8) < 0)
    {
        eax = arg_0x8;
        goto L_10252eb4;
    }
    eax = arg_0x8;
E_10252cf2:;
    if (((int32_t)eax) >= ((int32_t)((struct o_10252ce0_19 *)arg_0x4)->f_34))
    {
        goto L_10252eb4;
    }
    ebp = (uintptr_t)((struct o_10252ce0_19 *)arg_0x4);
E_10252cff:;
    t1 = ((struct o_10005a40_v6146 *)ebp)->f_0;
    arg_0x8 = 0u;
    if (((uint32_t)t1 & 4u) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_20 = in_ebp;
    }
    else
    {
        ecx = t1;
    E_10252d0f:;
        if (((uint32_t)ecx & 8u) == 0u)
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_20 = in_ebp;
        }
        else
        {
        E_10252d18:;
            if (eax != ((struct o_1001ad00_v432 *)ebp)->f_30)
            {
            E_10252d1d:;
                ((struct o_10252ce0_v404 *)ebp)->f_4 = 0u;
                ((struct o_10252ce0_v404 *)ebp)->f_8 = 0u;
                ((struct o_10252ce0_v404 *)ebp)->f_30 = eax;
            }
        E_10252d26:;
            l_24.f_0 = in_edi;
            t2 = (struct o_10252ce0_v411 *)XI_NARROW(((uint32_t)eax * 0x10u) + ((struct o_100035b0_v27 *)ebp)->f_3c);
            l_28.f_0 = (uintptr_t)(&l_1c);
            l_2c.f_0 = (uintptr_t)t2;
            t3 = ((struct o_100035b0_v27 *)ebp)->f_3c;
            arg_0x4 = (uintptr_t)t2;
            *out_eax = (uintptr_t)(&l_1c);
            *out_edx = 0u;
            t4 = sqopOpcodeGet((struct o_10289ec0_0 *)t2, (struct o_10004e90_0 *)(&l_1c));
            t5 = (*out_edx);
            if (t4 == 0xffffffffu)
            {
                ebx = in_ebx;
                esi = in_esi;
            }
            else
            {
                edx = t5;
                edi = (uintptr_t)t2;
            E_10252d4c:;
                if (((int32_t)arg3) < ((int32_t)(*((uint32_t *)&l_1c.p_4))))
                {
                    ebx = in_ebx;
                    esi = in_esi;
                }
                else
                {
                E_10252d5c:;
                    l_28.f_0 = in_ebx;
                    l_2c.f_0 = in_esi;
                    loc_28 = in_ebx;
                    loc_2c = in_esi;
                    loc_18 = *((uint32_t *)&l_1c.p_4);
                L_10252d62:;
                E_10252d62:;
                    if (l_1c.f_0 != 0)
                    {
                        eax = l_1c.f_0;
                    E_10252e0e:;
                        if (eax != 1u)
                        {
                        E_10252e1c:;
                            if (eax != 2u)
                            {
                                ecx = arg3;
                            }
                            else
                            {
                            E_10252e21:;
                                t20 = l_14.f_0;
                                ((struct o_10252ce0_v431 *)ebp)->f_8 = t20;
                                ecx = t20;
                            }
                        }
                        else
                        {
                        E_10252e13:;
                            t19 = l_14.f_0;
                            ((struct o_10252ce0_v431 *)ebp)->f_4 = t19;
                            eax = t19;
                            ecx = arg3;
                        }
                    }
                    else
                    {
                        eax = l_1c.f_0;
                    E_10252d6e:;
                        if (((struct o_10252ce0_v431 *)ebp)->f_14 == 0u)
                        {
                            ecx = arg3;
                            goto L_10252e08;
                        }
                        esi = ((struct o_10252ce0_v431 *)ebp)->f_14;
                    E_10252d79:;
                        if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
                        {
                            ecx = arg3;
                            goto L_10252e08;
                        }
                    E_10252d82:;
                        t6 = l_14.f_0;
                        l_30.f_0 = t6;
                        l_34.f_0 = (uintptr_t)(&g_10350958);
                        l_38.f_0 = (uintptr_t)(&l_10);
                        *out_ebx = (uintptr_t)arg4;
                        {
                            l_30.f_0 = t6;
                            l_2c.f_0 = loc_2c;
                            l_28.f_0 = loc_28;
                            pnx_callee_eax = (*out_eax);
                            ((uint32_t)fn_10312031(-60, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10350958), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10350958)));
                        }
                        t7 = l_10.f_0;
                        l_30.f_0 = t7;
                        l_34.f_0 = 0x3du;
                        l_38.f_0 = (uintptr_t)(&arg_at_10);
                        *out_eax = (uintptr_t)(&arg_at_10);
                        *out_edx = t7;
                        t8 = ((struct o_100013c0_t3 *)esi)->f_0;
                        t9 = ((uintptr_t *)(XI_AT(-60) SqsSePlay((void *)t8, (struct x_XiDateTime *)(&arg_at_10), 0x3du, t7, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx)));
                        t10 = (*out_ecx);
                        t11 = (*out_edx);
                        if ((*t9) == 0)
                        {
                            eax = *t9;
                            ecx = t10;
                            edx = t11;
                            loc_28 = l_28.f_0;
                            loc_2c = l_2c.f_0;
                            loc_18 = *((uint32_t *)&l_1c.p_4);
                            goto L_10252e08;
                        }
                        eax = *t9;
                        ecx = t10;
                        edx = t11;
                    E_10252db2:;
                        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                        {
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                            loc_28 = l_28.f_0;
                            loc_2c = l_2c.f_0;
                            loc_18 = *((uint32_t *)&l_1c.p_4);
                            goto L_10252e08;
                        }
                        eax = ((struct o_100013c0_t3 *)eax)->f_0;
                    E_10252db8:;
                        esi = (uintptr_t)(&l_10);
                        edi = (uintptr_t)(&g_10389c64);
                        ecx = 5u;
                        cf = 0u;
                        pf = PARITY(0u);
                        af = 0u;
                        zf = 1u;
                        sf = 0u;
                        of = 0u;
                        while ((uint32_t)ecx)
                        {
                            {
                                uint8_t a = *((uint8_t *)esi);
                                uint8_t b = *((uint8_t *)edi);
                                uint8_t r = (uint8_t)(a - b);
                                cf = a < b;
                                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                                af = (((a ^ b) ^ r) >> 4) & 1u;
                                zf = r == 0;
                                sf = (r >> 7) & 1u;
                                pf = PARITY(r);
                            }
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                            if (!zf)
                            {
                                break;
                            }
                        }
                        l_30.f_0 = 0x7fu;
                        if (!zf)
                        {
                            ecx = eax;
                            goto L_10252de6;
                        }
                        ecx = eax;
                    E_10252dd0:;
                        l_34.f_0 = 0x40u;
                        *out_edx = 0u;
                        (XI_AT(-56) SoundVolume_SetVolumeScalar(((void *)ecx), 0x7fu, 0x40u, out_edx));
                        t12 = (*out_ecx);
                        t13 = (*out_edx);
                        t14 = (uint32_t)arg_0x8 + 1u;
                        t15 = arg_0x4;
                        arg_0x8 = t14;
                        eax = t14;
                        ecx = t12;
                        edx = t13;
                        edi = t15;
                        loc_28 = l_28.f_0;
                        loc_2c = l_2c.f_0;
                        loc_18 = *((uint32_t *)&l_1c.p_4);
                    }
                L_10252e28:;
                E_10252e28:;
                    l_30.f_0 = (uintptr_t)((struct o_10252ce0_v411 *)edi);
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t21 = (sqopTrackAdvance((struct o_10005130_9 *)((struct o_10252ce0_v411 *)edi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t22 = (*out_ecx);
                    t23 = (*out_edx);
                    if (t21 != 0xffffffffu)
                    {
                        eax = t21;
                        ecx = t22;
                    E_10252e40:;
                        l_30.f_0 = (uintptr_t)(&l_1c);
                        l_34.f_0 = (uintptr_t)((struct o_10252ce0_v411 *)edi);
                        *out_edx = (uintptr_t)(&l_1c);
                        sqopOpcodeGet((struct o_10289ec0_0 *)((struct o_10252ce0_v411 *)edi), (struct o_10004e90_0 *)(&l_1c));
                        t24 = (*out_edx);
                        edx = t24;
                        loc_18 = *((uint32_t *)&l_1c.p_4);
                    }
                    else
                    {
                        edx = t23;
                    E_10252e36:;
                        *((uint32_t *)&l_1c.p_4) = 0x7fffffffu;
                        loc_18 = 0x7fffffffu;
                    }
                E_10252e4e:;
                    if (((int32_t)arg3) >= ((int32_t)loc_18))
                    {
                        loc_28 = l_28.f_0;
                        loc_2c = l_2c.f_0;
                        goto L_10252d62;
                    }
                E_10252e5e:;
                    ebx = l_28.f_0;
                    esi = l_2c.f_0;
                }
            }
        E_10252e60:;
            if (((int32_t)((struct o_10005a40_v6916 *)ebp)->f_4) <= 0)
            {
                edi = l_24.f_0;
            }
            else
            {
                ecx = ((struct o_10005a40_v6916 *)ebp)->f_4;
                edi = l_24.f_0;
            E_10252e68:;
                t25 = g_10455c20;
                t26 = ((struct o_10018850_v153 *)g_10455c20)->f_db4;
                ((struct o_10018850_v153 *)t25)->f_dbc = (uint8_t)1u;
                ((struct o_10018850_v153 *)t25)->f_db4 = (uint32_t)((uint32_t)ecx + t26);
            }
        E_10252e82:;
            if (((int32_t)((struct o_10021680_v65 *)ebp)->f_8) <= 0)
            {
                loc_20 = l_20.f_0;
            }
            else
            {
                eax = ((struct o_10021680_v65 *)ebp)->f_8;
            E_10252e89:;
                t27 = g_10455c20;
                t28 = ((struct o_10018850_v153 *)g_10455c20)->f_db4;
                ((struct o_10018850_v153 *)t27)->f_dbc = (uint8_t)1u;
                t29 = t28 + (((int32_t)eax) > 127);
                ((struct o_10018850_v153 *)t27)->f_db4 = t29;
                loc_20 = l_20.f_0;
            }
        }
    }
E_10252eab:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_20;
    return arg_0x8;
L_10252de6:;
E_10252de6:;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x42800000u;
    l_40.f_0 = 0x44000000u;
    l_44.f_0 = 0x41a00000u;
    l_48.f_0 = 0x40400000u;
    l_4c.f_0 = (uintptr_t)arg4;
    *out_eax = eax;
    *out_edx = 0u;
    t16 = (XI_AT(-80) SoundVolume_CreateSoundElem((struct o_10028cd0_v255 *)ecx, (struct o_1000f790_1 *)arg4, 0x40400000u, 0x41a00000u, 0x44000000u, 0x42800000u, 0u, 0u, 0x7fu, (*out_eax), (*out_esi), out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    edi = arg_0x4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_18 = *((uint32_t *)&l_1c.p_4);
L_10252e08:;
E_10252e08:;
    arg_0x8 = (uint32_t)arg_0x8 + 1u;
    goto L_10252e28;
L_10252eb4:;
E_10252eb4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}

#undef fn_10312031
#undef arg_at_10
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTrigger_ProcessOpcodesUpToTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a18) StTrigger_ProcessOpcodesUpToTime(((a0) == 0x10252cf2u ? 1u : (a0) == 0x10252cffu ? 2u : (a0) == 0x10252d0fu ? 3u : (a0) == 0x10252d18u ? 4u : (a0) == 0x10252d1du ? 5u : (a0) == 0x10252d26u ? 6u : (a0) == 0x10252d4cu ? 7u : (a0) == 0x10252d5cu ? 8u : (a0) == 0x10252d62u ? 9u : (a0) == 0x10252d6eu ? 10u : (a0) == 0x10252d79u ? 11u : (a0) == 0x10252d82u ? 12u : (a0) == 0x10252db2u ? 13u : (a0) == 0x10252db8u ? 14u : (a0) == 0x10252dd0u ? 15u : (a0) == 0x10252de6u ? 16u : (a0) == 0x10252e08u ? 17u : (a0) == 0x10252e0eu ? 18u : (a0) == 0x10252e13u ? 19u : (a0) == 0x10252e1cu ? 20u : (a0) == 0x10252e21u ? 21u : (a0) == 0x10252e28u ? 22u : (a0) == 0x10252e36u ? 23u : (a0) == 0x10252e40u ? 24u : (a0) == 0x10252e4eu ? 25u : (a0) == 0x10252e5eu ? 26u : (a0) == 0x10252e60u ? 27u : (a0) == 0x10252e68u ? 28u : (a0) == 0x10252e82u ? 29u : (a0) == 0x10252e89u ? 30u : (a0) == 0x10252eabu ? 31u : (a0) == 0x10252eb4u ? 32u : 0u), (struct o_10003710_v59 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
