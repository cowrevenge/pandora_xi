/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WeatherRes_FindAtOrBefore_10189e30.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

uint32_t WeatherRes_FindAtOrBefore(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x58u);
    t1 = (zone_get_clock_time((uint32_t)(pnx_sp0_src + (uint32_t)(-56))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x6f3c9000u));
    *out_edx = t2;
    t3 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-52)), 0x6f3c9000u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = xi_ld32(self + (12));
    t6 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), out_eax, &pnx_callee_ecx), (*out_eax));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x2fu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t5));
    *out_edx = t7;
    t8 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, t5), 0x2fu, 0u, 0xffffffffu, ebx, esi, (pnx_sp0_src - 0x58u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_edx = t9;
    t10 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_sp0_src - 0x4cu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        edi = 0u;
        goto L_10189f06;
    }
    eax = t10;
    edx = t11;
    ebx = 0u;
    esi = t10;
L_10189e83: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = eax;
    *out_edx = edx;
    t12 = xi_ld32(pnx_sp0 + (-56));
    pnx_esp = pnx_sp0_src - 0x44u;
    t13 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), ebx, (pnx_esp - 0x8u)), 0u);
    t14 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t13) + (0)) > (int32_t)t12)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        pnx_esp = pnx_sp0_src - 0x44u;
        t15 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), ebx, (pnx_esp - 0x8u)), 0u);
        t16 = (*out_edx);
        t17 = xi_ld32(pnx_sp0 + (-56)) - xi_ld32(XI_PTR(unsigned char *, t15) + (0));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t17));
        (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), t17, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        if ((int32_t)xi_ld32(pnx_sp0 + (-48)) >= (int32_t)xi_ld32(pnx_sp0 + (-52)))
        {
            eax = xi_ld32(pnx_sp0 + (-52));
            edx = xi_ld32(pnx_sp0 + (-48));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-48));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x44u;
            t18 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebx, (pnx_esp - 0x8u)), 0u);
            t19 = (*out_edx);
            t20 = xi_ld32(pnx_sp0 + (-56)) - xi_ld32(XI_PTR(unsigned char *, t18) + (0));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t20));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
            t21 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
            t22 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), t20, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t23 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t23));
            *out_edx = t23;
            t24 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-52))), t23, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
            ebx = esi;
        }
    }
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;
    t26 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        edx = t27;
        esi = t26;
        goto L_10189e83;
    }
    edi = esi;
    if (ebx != 0u) goto L_10189f11;
L_10189f06: ;
    return edi;
L_10189f11: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    return ebx;
    return eax;
}
