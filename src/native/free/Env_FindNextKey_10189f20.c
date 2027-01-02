/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189f20 */
#define XI_TYPED
#include "Env_FindNextKey_10189f20.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "WeatherRes_IsTimeKeyName_10189bd0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

void Env_FindNextKey(uint32_t pnx_entry, struct o_10028850_v110 *self, struct o_10004ed0_0 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10028850_v110 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    uint32_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_40;
    uint32_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uint32_t loc_5c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t *t26;
    uintptr_t t27;
    uintptr_t *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10189f66;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189f7f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189f81;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189faf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fb1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fb5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fbc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fc0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fc2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fcc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fda;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fde;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fe2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fe6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fe8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189fec;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189ffa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a00a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a01e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a036;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a04a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a074;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1018a0a4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1018a0a6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018a0bb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            goto E_1018a0c3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            goto E_1018a0c9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            goto E_1018a0d9;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_60.f_0 = (uintptr_t)(&l_4c);
    l_3c.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = in_edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_4c));
    t1 = 0u;
    t2 = (*out_edx);
    l_60.f_0 = 0x6f3c9000u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Time_SetNormalized((uintptr_t)(&l_44), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_60.f_0 = 0x6f3c9000u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (Time_SetNormalized((uintptr_t)(&l_48), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_40.f_0 = 0u;
    if (self->f_c == 0)
    {
        edi = 0u;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
        goto L_1018a0c3;
    }
    eax = t5;
    edx = t6;
    esi = self->f_c;
E_10189f66:;
    l_60.f_0 = 0x6f646e69u;
    l_64.f_0 = 1u;
    l_68.f_0 = (uintptr_t)(&l_34);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t7 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)esi, &l_34, 1u, 0x6f646e69u, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    if ((*t7) == 0)
    {
        eax = *t7;
        edx = t8;
        ebx = 0u;
    }
    else
    {
        eax = *t7;
        edx = t8;
    E_10189f7f:;
        ebx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10189f81:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t10 = (*out_edx);
    l_60.f_0 = 0xffffffffu;
    l_64.f_0 = 0u;
    l_68.f_0 = 0x3du;
    l_6c.f_0 = esi;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-112) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)esi, 0x3du, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_60.f_0 = 0u;
    *out_edx = t12;
    {
        l_60.f_0 = 0u;
        t13 = ((XI_AT(-100) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    if (t13 == 0)
    {
        edi = 0u;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        goto L_1018a0c3;
    }
    edx = t14;
    esi = t13;
E_10189faf:;
    ebp = (uintptr_t)self;
    edi = 0u;
L_10189fb5:;
E_10189fb5:;
    if (((struct o_10005a40_v7194 *)esi)->f_28 == 0u)
    {
        eax = ((struct o_10005a40_v7194 *)esi)->f_28;
    E_10189fc0:;
        ecx = 0u;
    }
    else
    {
        eax = ((struct o_10005a40_v7194 *)esi)->f_28;
    E_10189fbc:;
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10189fc2:;
    if (ecx != ebx)
    {
        ecx = g_1065cb04;
        goto L_10189fda;
    }
    ecx = g_1065cb04;
E_10189fcc:;
    if ((*(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444)) == 0u)
    {
        edx = *(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444);
        loc_40 = l_40.f_0;
        goto L_1018a0a6;
    }
    edx = *(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444);
L_10189fda:;
E_10189fda:;
    if (ebx == 0u)
    {
        goto L_10189ffa;
    }
E_10189fde:;
    if (eax == 0)
    {
    E_10189fe6:;
        eax = 0u;
    }
    else
    {
    E_10189fe2:;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_10189fe8:;
    if (eax == ebx)
    {
        goto L_10189ffa;
    }
E_10189fec:;
    if (((struct o_10189ca0_v250 *)ecx)->f_1bc != 0)
    {
        eax = ((struct o_10189ca0_v250 *)ecx)->f_1bc;
        loc_40 = l_40.f_0;
        goto L_1018a0a6;
    }
    eax = ((struct o_10189ca0_v250 *)ecx)->f_1bc;
L_10189ffa:;
E_10189ffa:;
    l_60.f_0 = (uintptr_t)((struct o_10189ca0_v253 *)esi);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t15 = (WeatherRes_IsTimeKeyName((struct o_10189bd0_0 *)((struct o_10189ca0_v253 *)esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        edx = t16;
        loc_40 = l_40.f_0;
    }
    else
    {
        eax = t15;
    E_1018a00a:;
        l_60.f_0 = (uintptr_t)(&l_30);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_30);
        t17 = l_48;
        t18 = ((uintptr_t *)(XI_AT(-100) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_30), (*out_ebx))));
        t19 = (*out_edx);
        if (((int32_t)(*t18)) >= ((int32_t)t17))
        {
            eax = (uintptr_t)t18;
            edx = t19;
        }
        else
        {
            edx = t19;
        E_1018a01e:;
            l_60.f_0 = (uintptr_t)(&l_2c);
            *out_eax = (uintptr_t)(&l_2c);
            *out_edx = edx;
            t20 = ((uintptr_t *)(XI_AT(-100) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_2c), (*out_ebx))));
            t21 = (*out_edx);
            l_60.f_0 = *t20;
            *out_eax = *t20;
            *out_edx = t21;
            t22 = *t20;
            t23 = Time_Normalize((struct o_10005a40_v6732 *)(&l_48), t22, (*out_eax), (*out_edx), out_edx);
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
    E_1018a036:;
        l_60.f_0 = (uintptr_t)(&l_28);
        *out_eax = eax;
        *out_edx = edx;
        t25 = l_4c;
        t26 = ((uintptr_t *)(XI_AT(-100) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_28), (*out_ebx))));
        t27 = (*out_edx);
        if (((int32_t)(*t26)) <= ((int32_t)t25))
        {
            eax = (uintptr_t)t26;
            edx = t27;
            loc_40 = l_40.f_0;
        }
        else
        {
            eax = (uintptr_t)t26;
        E_1018a04a:;
            l_60.f_0 = (uintptr_t)(&l_24);
            *out_eax = eax;
            t28 = ((uintptr_t *)(XI_AT(-100) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_24), (*out_ebx))));
            t29 = (uint32_t)(*t28) - (uint32_t)l_4c;
            l_60.f_0 = t29;
            *out_edx = l_4c;
            t30 = l_4c;
            {
                pnx_callee_eax = (*out_eax);
                (Time_SetNormalized((uintptr_t)(&l_38), t29, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t31 = (*out_edx);
            if (((int32_t)l_38) >= ((int32_t)l_44))
            {
                eax = l_44;
                edx = t31;
                loc_40 = l_40.f_0;
            }
            else
            {
                eax = l_44;
            E_1018a074:;
                l_60.f_0 = (uintptr_t)(&l_20);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_20);
                t32 = l_4c;
                t33 = ((uintptr_t *)(XI_AT(-100) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_20), (*out_ebx))));
                t34 = (*out_edx);
                t35 = (uint32_t)(*t33) - (uint32_t)t32;
                l_60.f_0 = t35;
                *out_eax = t35;
                *out_edx = t34;
                {
                    pnx_callee_eax = (*out_eax);
                    t36 = (Time_SetNormalized((uintptr_t)(&l_34), t35, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t37 = (*out_edx);
                t38 = l_34;
                l_60.f_0 = t38;
                *out_edx = t37;
                t39 = Time_Normalize((struct o_10005a40_v6732 *)(&l_44), t38, (*out_eax), (*out_edx), out_edx);
                t40 = (*out_edx);
                l_40.f_0 = (uintptr_t)((struct o_10189ca0_v266 *)esi);
                eax = t39;
                edx = t40;
                loc_40 = (uintptr_t)((struct o_10189ca0_v266 *)esi);
            }
        }
    E_1018a0a4:;
        edi = esi;
    }
L_1018a0a6:;
E_1018a0a6:;
    l_60.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_60.f_0 = 0u;
        t41 = ((XI_AT(-100) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    if (t41 != 0)
    {
        edx = t42;
        esi = t41;
        goto L_10189fb1;
    }
E_1018a0bb:;
    if (l_40.f_0 != 0)
    {
        eax = l_40.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        goto L_1018a0d9;
    }
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
L_1018a0c3:;
E_1018a0c3:;
    if (edi != 0)
    {
        eax = edi;
        goto L_1018a0d9;
    }
E_1018a0c9:;
    arg1->f_0 = edi;
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    return;
L_10189fb1:;
E_10189fb1:;
    ebp = l_3c.f_0;
    goto L_10189fb5;
L_1018a0d9:;
E_1018a0d9:;
    t43 = ((struct o_10028cd0_v255 *)eax)->f_14;
    arg1->f_0 = t43;
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    return;
}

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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_FindNextKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) Env_FindNextKey(((a0) == 0x10189f66u ? 1u : (a0) == 0x10189f7fu ? 2u : (a0) == 0x10189f81u ? 3u : (a0) == 0x10189fafu ? 4u : (a0) == 0x10189fb1u ? 5u : (a0) == 0x10189fb5u ? 6u : (a0) == 0x10189fbcu ? 7u : (a0) == 0x10189fc0u ? 8u : (a0) == 0x10189fc2u ? 9u : (a0) == 0x10189fccu ? 10u : (a0) == 0x10189fdau ? 11u : (a0) == 0x10189fdeu ? 12u : (a0) == 0x10189fe2u ? 13u : (a0) == 0x10189fe6u ? 14u : (a0) == 0x10189fe8u ? 15u : (a0) == 0x10189fecu ? 16u : (a0) == 0x10189ffau ? 17u : (a0) == 0x1018a00au ? 18u : (a0) == 0x1018a01eu ? 19u : (a0) == 0x1018a036u ? 20u : (a0) == 0x1018a04au ? 21u : (a0) == 0x1018a074u ? 22u : (a0) == 0x1018a0a4u ? 23u : (a0) == 0x1018a0a6u ? 24u : (a0) == 0x1018a0bbu ? 25u : (a0) == 0x1018a0c3u ? 26u : (a0) == 0x1018a0c9u ? 27u : (a0) == 0x1018a0d9u ? 28u : 0u), (struct o_10028850_v110 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10028850_v110 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
