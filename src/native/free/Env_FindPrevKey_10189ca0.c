/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189ca0 */
#define XI_TYPED
#include "Env_FindPrevKey_10189ca0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "WeatherRes_IsTimeKeyName_10189bd0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

void Env_FindPrevKey(uint32_t pnx_entry, struct o_10028850_v110 *self, struct o_10004ed0_0 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10028850_v110 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uint32_t l_30;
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
    uintptr_t loc_38;
    uint32_t loc_44;
    uintptr_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t *t16;
    uintptr_t t17;
    uintptr_t *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t4;
    uintptr_t *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_10189cd8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189cf1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189cf3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10189d21;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d23;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d27;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d2e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d32;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d34;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d3e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d4c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d50;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d54;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d58;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d5a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d5e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d68;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d74;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189d88;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189db2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10189de2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_10189de4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10189df9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            goto E_10189e01;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            goto E_10189e07;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            goto E_10189e17;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_54.f_0 = (uintptr_t)(&l_40);
    l_34.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = in_edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_40));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    l_54.f_0 = 0x6f3c9000u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Time_SetNormalized((uintptr_t)(&l_3c), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    l_38.f_0 = 0u;
    if (self->f_c == 0)
    {
        edi = 0u;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_10189e01;
    }
    eax = t3;
    edx = t4;
    esi = self->f_c;
E_10189cd8:;
    l_54.f_0 = 0x6f646e69u;
    l_58.f_0 = 1u;
    l_5c.f_0 = (uintptr_t)(&l_2c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t5 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)esi, &l_2c, 1u, 0x6f646e69u, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    if ((*t5) == 0)
    {
        eax = *t5;
        edx = t6;
        ebx = 0u;
    }
    else
    {
        eax = *t5;
        edx = t6;
    E_10189cf1:;
        ebx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10189cf3:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    l_54.f_0 = 0xffffffffu;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0x3du;
    l_60.f_0 = esi;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-100) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)esi, 0x3du, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    l_54.f_0 = 0u;
    *out_edx = t10;
    {
        l_54.f_0 = 0u;
        t11 = ((XI_AT(-88) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (t11 == 0)
    {
        edi = 0u;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_10189e01;
    }
    edx = t12;
    esi = t11;
E_10189d21:;
    ebp = (uintptr_t)self;
    edi = 0u;
L_10189d27:;
E_10189d27:;
    if (((struct o_10005a40_v7194 *)esi)->f_28 == 0u)
    {
        eax = ((struct o_10005a40_v7194 *)esi)->f_28;
    E_10189d32:;
        ecx = 0u;
    }
    else
    {
        eax = ((struct o_10005a40_v7194 *)esi)->f_28;
    E_10189d2e:;
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10189d34:;
    if (ecx != ebx)
    {
        ecx = g_1065cb04;
        goto L_10189d4c;
    }
    ecx = g_1065cb04;
E_10189d3e:;
    if ((*(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444)) == 0u)
    {
        edx = *(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444);
        loc_38 = l_38.f_0;
        goto L_10189de4;
    }
    edx = *(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)ecx) + 444);
L_10189d4c:;
E_10189d4c:;
    if (ebx == 0u)
    {
        goto L_10189d68;
    }
E_10189d50:;
    if (eax == 0)
    {
    E_10189d58:;
        eax = 0u;
    }
    else
    {
    E_10189d54:;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_10189d5a:;
    if (eax == ebx)
    {
        goto L_10189d68;
    }
E_10189d5e:;
    if (((struct o_10189ca0_v250 *)ecx)->f_1bc != 0)
    {
        eax = ((struct o_10189ca0_v250 *)ecx)->f_1bc;
        loc_38 = l_38.f_0;
        goto L_10189de4;
    }
    eax = ((struct o_10189ca0_v250 *)ecx)->f_1bc;
L_10189d68:;
E_10189d68:;
    l_54.f_0 = (uintptr_t)((struct o_10189ca0_v253 *)esi);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (WeatherRes_IsTimeKeyName((struct o_10189bd0_0 *)((struct o_10189ca0_v253 *)esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t14;
        loc_38 = l_38.f_0;
    }
    else
    {
        eax = t13;
    E_10189d74:;
        l_54.f_0 = (uintptr_t)(&l_28);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_28);
        t15 = l_40;
        t16 = ((uintptr_t *)(XI_AT(-88) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_28), (*out_ebx))));
        t17 = (*out_edx);
        if (((int32_t)(*t16)) >= ((int32_t)t15))
        {
            eax = (uintptr_t)t16;
            edx = t17;
            loc_38 = l_38.f_0;
        }
        else
        {
            edx = t17;
        E_10189d88:;
            l_54.f_0 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_edx = edx;
            t18 = ((uintptr_t *)(XI_AT(-88) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_24), (*out_ebx))));
            t19 = (*out_edx);
            t20 = (uint32_t)l_40 - (uint32_t)(*t18);
            l_54.f_0 = t20;
            {
                pnx_callee_eax = (*out_eax);
                (Time_SetNormalized((uintptr_t)(&l_30), t20, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            if (((int32_t)l_30) >= ((int32_t)l_3c))
            {
                eax = l_3c;
                edx = l_30;
                loc_38 = l_38.f_0;
            }
            else
            {
                edx = l_30;
            E_10189db2:;
                l_54.f_0 = (uintptr_t)(&l_20);
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = (uint32_t)edx;
                t21 = ((uintptr_t *)(XI_AT(-88) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)((struct o_10189ca0_v266 *)esi), (struct o_10004ed0_0 *)(&l_20), (*out_ebx))));
                t22 = (uint32_t)(*out_edx);
                t23 = (uint32_t)l_40 - (uint32_t)(*t21);
                l_54.f_0 = t23;
                *out_eax = *t21;
                t24 = *t21;
                {
                    pnx_callee_eax = (*out_eax);
                    t25 = (Time_SetNormalized((uintptr_t)(&l_2c), t23, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t26 = l_2c;
                l_54.f_0 = t26;
                *out_edx = t26;
                t27 = Time_Normalize((struct o_10005a40_v6732 *)(&l_3c), t26, (*out_eax), (*out_edx), out_edx);
                t28 = (*out_edx);
                l_38.f_0 = (uintptr_t)((struct o_10189ca0_v266 *)esi);
                eax = t27;
                edx = t28;
                loc_38 = (uintptr_t)((struct o_10189ca0_v266 *)esi);
            }
        }
    E_10189de2:;
        edi = esi;
    }
L_10189de4:;
E_10189de4:;
    l_54.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_54.f_0 = 0u;
        t29 = ((XI_AT(-88) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    if (t29 != 0)
    {
        edx = t30;
        esi = t29;
        goto L_10189d23;
    }
E_10189df9:;
    if (l_38.f_0 != 0)
    {
        eax = l_38.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_10189e17;
    }
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
L_10189e01:;
E_10189e01:;
    if (edi != 0)
    {
        eax = edi;
        goto L_10189e17;
    }
E_10189e07:;
    arg1->f_0 = edi;
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = loc_48;
    return;
L_10189d23:;
E_10189d23:;
    ebp = l_34.f_0;
    goto L_10189d27;
L_10189e17:;
E_10189e17:;
    t31 = ((struct o_10028cd0_v255 *)eax)->f_14;
    arg1->f_0 = t31;
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = loc_48;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_FindPrevKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) Env_FindPrevKey(((a0) == 0x10189cd8u ? 1u : (a0) == 0x10189cf1u ? 2u : (a0) == 0x10189cf3u ? 3u : (a0) == 0x10189d21u ? 4u : (a0) == 0x10189d23u ? 5u : (a0) == 0x10189d27u ? 6u : (a0) == 0x10189d2eu ? 7u : (a0) == 0x10189d32u ? 8u : (a0) == 0x10189d34u ? 9u : (a0) == 0x10189d3eu ? 10u : (a0) == 0x10189d4cu ? 11u : (a0) == 0x10189d50u ? 12u : (a0) == 0x10189d54u ? 13u : (a0) == 0x10189d58u ? 14u : (a0) == 0x10189d5au ? 15u : (a0) == 0x10189d5eu ? 16u : (a0) == 0x10189d68u ? 17u : (a0) == 0x10189d74u ? 18u : (a0) == 0x10189d88u ? 19u : (a0) == 0x10189db2u ? 20u : (a0) == 0x10189de2u ? 21u : (a0) == 0x10189de4u ? 22u : (a0) == 0x10189df9u ? 23u : (a0) == 0x10189e01u ? 24u : (a0) == 0x10189e07u ? 25u : (a0) == 0x10189e17u ? 26u : 0u), (struct o_10028850_v110 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10028850_v110 *)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
