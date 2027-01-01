/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127ab0 */
#define XI_TYPED
#include "IsNCallForce_10127ab0.h"
#include "Actor_GetObjectByName_10080c70.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10315210 */
#ifdef XI_JUDGE32
#include "fn_10315210_10315210.h"
#ifdef XI_STACK
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10315210(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10315210(sp, ...) (fn_10315210)(__VA_ARGS__)
#endif
uint32_t IsNCallForce(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10014390_v530 **machine_ebp, struct o_10127ab0_16 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 ((uint8_t *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_3c;
    uintptr_t l_38;
    struct o_10010020_4 l_34;
    uintptr_t l_30;
    struct o_10010020_4 l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uint8_t l_20[32];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t af;
    uintptr_t cf;
    double d16;
    double d25;
    double d32;
    double d40;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10014390_v713 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1000be50_v31 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t26;
    uint32_t t27;
    struct o_10014390_v530 *t28;
    struct o_10014390_v713 *t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t33;
    struct o_10014390_v530 *t34;
    uintptr_t t35;
    struct o_10014390_v530 *t36;
    struct o_1000be50_v31 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t41;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10014390_v530 **t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30;
            in_esi = l_2c.f_0;
            in_ebp = l_28;
            in_ebx = l_24;
            *out_ebp = l_28;
            *out_ebx = l_24;
            *out_edi = l_30;
            *out_esi = l_2c.f_0;
            goto E_10127ace;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30;
            in_esi = l_2c.f_0;
            in_ebp = l_28;
            in_ebx = l_24;
            *out_ebp = l_28;
            *out_ebx = l_24;
            *out_edi = l_30;
            *out_esi = l_2c.f_0;
            goto E_10127adc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30;
            in_esi = l_2c.f_0;
            in_ebp = l_28;
            in_ebx = l_24;
            *out_ebp = l_28;
            *out_ebx = l_24;
            *out_edi = l_30;
            *out_esi = l_2c.f_0;
            goto E_10127ae5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b1d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b25;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b29;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b33;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b46;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b49;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b61;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b66;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127b6e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10127be8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_10127bf2;
        default:
            break;
    }
    l_24 = in_ebx;
    l_28 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30 = in_edi;
    l_34.f_0 = 0x29u;
    l_38 = arg1;
    *out_edx = in_edx;
    {
        l_30 = in_edi;
        t1 = fn_10315210(-60, 0x0u, (uintptr_t)self, arg1, 0x29u, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10127ace:;
    t4 = ((uint32_t)eax - (uint32_t)arg1) - 1u;
    if (((int32_t)t4) >= 32)
    {
        eax = t4;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t4;
    esi = t4;
E_10127adc:;
    if (((int32_t)esi) < 1)
    {
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
E_10127ae5:;
    l_34.f_0 = esi;
    l_38 = (uint32_t)((uint32_t)arg1 + 1u);
    l_3c.f_0 = (uintptr_t)(l_20);
    *out_edx = edx;
    t5 = fn_10312090((uintptr_t)(l_20), (uint32_t)arg1 + 1u, esi, (uintptr_t)(l_20), (*out_edx), out_edx);
    t6 = (*out_edx);
    l_20[(int32_t)((uint32_t)esi)] = (uint8_t)0u;
    *out_edx = t6;
    t7 = ((struct o_10014390_v530 **)XiActorHandle_GetActor(-52, (uintptr_t)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    l_34.f_0 = (uintptr_t)(l_20);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(l_20);
        *out_edx = t8;
        t9 = ((XI_AT(-56) Actor_GetObjectByName((uintptr_t)(l_20), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t7 == 0)
    {
        eax = t9;
        edx = t11;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = t9;
    ebp = (uintptr_t)t7;
E_10127b1d:;
    if (ebx == 0)
    {
        loc_24 = l_24;
        loc_28 = l_28;
        loc_2c = l_2c.f_0;
        loc_30 = l_30;
        goto L_10127bf2;
    }
E_10127b25:;
    if (ebp != ebx)
    {
        goto L_10127b33;
    }
E_10127b29:;
    *out_ebx = l_24;
    *out_esi = l_2c.f_0;
    *out_edi = l_30;
    *out_ebp = l_28;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10127b33:;
E_10127b33:;
    if (((struct o_10056ef0_1 *)ebx)->f_70->f_210 != 0u)
    {
        esi = (uintptr_t)(&((struct o_10056ef0_1 *)ebx)->f_70->p_214);
    }
    else
    {
        eax = (uintptr_t)((struct o_10056ef0_1 *)ebx)->f_70;
    E_10127b46:;
        esi = (uint32_t)eax + 0x7cu;
    }
E_10127b49:;
    edi = (uintptr_t)(l_20);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    edi = (uintptr_t)(l_20);
    ecx = (~((uint32_t)ecx)) - 1u;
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
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_10127b61:;
        eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    }
E_10127b66:;
    if (eax != 0)
    {
        loc_24 = l_24;
        loc_28 = l_28;
        loc_2c = l_2c.f_0;
        loc_30 = l_30;
        goto L_10127bf2;
    }
E_10127b6e:;
    *out_eax = eax;
    *out_edx = ((struct o_10021680_3 *)ebx)->f_0;
    t12 = ((struct o_10021680_3 *)ebx)->f_0;
    t13 = (struct o_10014390_v713 *)((struct o_10014390_v713 *)(XI_CALL_AT(-48, (uintptr_t)((struct o_10021680_v44 *)t12)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10021680_3 *)ebx), (uintptr_t)0u, 0u)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    d16 = (double)t13->f_0;
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_edx);
    *out_eax = ((struct o_10021680_3 *)ebx)->f_0;
    t19 = ((struct o_10021680_3 *)ebx)->f_0;
    t20 = XI_CALL_AT(-48, (uintptr_t)((struct o_10021680_v44 *)t19)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10021680_3 *)ebx), (uintptr_t)0u, 0u);
    *out_edx = ((struct o_10021680_3 *)ebx)->f_0;
    t21 = ((struct o_10021680_3 *)ebx)->f_0;
    t22 = (struct o_1000be50_v31 *)((struct o_1000be50_v31 *)(XI_CALL_AT(-48, (uintptr_t)((struct o_10021680_v44 *)t21)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10021680_3 *)ebx), (uintptr_t)0u, 0u)));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    d25 = (double)t22->f_8;
    xi_fpush(pnx_st, pnx_top, d25);
    t26 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t27 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)ebp));
    *out_edx = t27;
    t28 = *((struct o_10014390_v530 **)ebp);
    t29 = (struct o_10014390_v713 *)((struct o_10014390_v713 *)(XI_CALL_AT(-48, (uintptr_t)t28->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)ebp), (uintptr_t)0u, 0u)));
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    d32 = (double)t29->f_0;
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)ebp));
    t34 = *((struct o_10014390_v530 **)ebp);
    XI_CALL_AT(-48, (uintptr_t)t34->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)ebp), (uintptr_t)0u, 0u);
    t35 = (*out_edx);
    *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)ebp));
    *out_edx = t35;
    t36 = *((struct o_10014390_v530 **)ebp);
    t37 = (struct o_1000be50_v31 *)((struct o_1000be50_v31 *)(XI_CALL_AT(-48, (uintptr_t)t36->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)ebp), (uintptr_t)0u, 0u)));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    d40 = (double)t37->f_8;
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)(((t33 - t17) * (t33 - t17)) + ((t41 - t26) * (t41 - t26)))) >= 16)
    {
        eax = t41 - t26;
        edx = ((t33 - t17) * (t33 - t17)) + ((t41 - t26) * (t41 - t26));
        loc_24 = l_24;
        loc_28 = l_28;
        loc_2c = l_2c.f_0;
        loc_30 = l_30;
        goto L_10127bf2;
    }
    eax = t41 - t26;
    edx = ((t33 - t17) * (t33 - t17)) + ((t41 - t26) * (t41 - t26));
E_10127be8:;
    *out_ebx = l_24;
    *out_esi = l_2c.f_0;
    *out_edi = l_30;
    *out_ebp = l_28;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10127bf2:;
E_10127bf2:;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiActorHandle_GetActor
#undef free_ftol_10311c6c
#undef fn_10312090
#undef fn_10315210
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsNCallForce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a19) IsNCallForce(((a0) == 0x10127aceu ? 1u : (a0) == 0x10127adcu ? 2u : (a0) == 0x10127ae5u ? 3u : (a0) == 0x10127b1du ? 4u : (a0) == 0x10127b25u ? 5u : (a0) == 0x10127b29u ? 6u : (a0) == 0x10127b33u ? 7u : (a0) == 0x10127b46u ? 8u : (a0) == 0x10127b49u ? 9u : (a0) == 0x10127b61u ? 10u : (a0) == 0x10127b66u ? 11u : (a0) == 0x10127b6eu ? 12u : (a0) == 0x10127be8u ? 13u : (a0) == 0x10127bf2u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10014390_v530 **)(uintptr_t)(a15), (struct o_10127ab0_16 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
