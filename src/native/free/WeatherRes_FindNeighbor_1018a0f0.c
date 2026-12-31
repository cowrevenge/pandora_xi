/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WeatherRes_FindNeighbor_1018a0f0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

uint32_t WeatherRes_FindNeighbor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x64u);
    t1 = (zone_get_clock_time((uint32_t)(pnx_sp0_src + (uint32_t)(-68))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f3c9000u));
    *out_edx = t2;
    t3 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-60)), 0x6f3c9000u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f3c9000u));
    *out_edx = t4;
    t5 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x6f3c9000u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = xi_ld32(self + (12));
    t8 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), out_eax, &pnx_callee_ecx), (*out_eax));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2fu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t7));
    *out_edx = t9;
    t10 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, t7), 0x2fu, 0u, 0xffffffffu, ebx, esi, (pnx_sp0_src - 0x64u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_edx = t11;
    t12 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_sp0_src - 0x58u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        ebp = 0u;
        edi = in_edi;
        goto L_1018a206;
    }
    eax = t12;
    edx = t13;
    esi = t12;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    ebx = 0u;
    ebp = 0u;
L_1018a152: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_eax = eax;
    *out_edx = edx;
    t14 = xi_ld32(pnx_sp0 + (-64));
    pnx_esp = pnx_sp0_src - 0x50u;
    t15 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), ebx, (pnx_sp0_src - 0x5cu)), 0u);
    t16 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t15) + (0)) >= (int32_t)t14)
    {
        edx = t16;
    }
    else
    {
        eax = t15;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
        pnx_esp = pnx_sp0_src - 0x54u;
        t17 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), ebx, (pnx_esp - 0x8u)), 0u);
        t18 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
        *out_edx = t18;
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), xi_ld32(XI_PTR(unsigned char *, t17) + (0)), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_edx);
        edx = t19;
        ebp = esi;
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    *out_edx = edx;
    t20 = xi_ld32(pnx_sp0 + (-68));
    pnx_esp = pnx_sp0_src - 0x54u;
    t21 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), ebx, (pnx_esp - 0x8u)), 0u);
    t22 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t21) + (0)) <= (int32_t)t20)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        eax = t21;
        edx = t22;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x54u;
        t23 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), ebx, (pnx_esp - 0x8u)), 0u);
        t24 = xi_ld32(XI_PTR(unsigned char *, t23) + (0)) - xi_ld32(pnx_sp0 + (-68));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t24));
        *out_edx = t24;
        (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), t24, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t25 = (*out_edx);
        if ((int32_t)xi_ld32(pnx_sp0 + (-56)) >= (int32_t)xi_ld32(pnx_sp0 + (-60)))
        {
            eax = xi_ld32(pnx_sp0 + (-56));
            edx = t25;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-56));
            edx = t25;
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = eax;
            t26 = xi_ld32(pnx_sp0 + (-68));
            pnx_esp = pnx_sp0_src - 0x54u;
            t27 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebx, (pnx_esp - 0x8u)), 0u);
            t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0)) - t26;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t28));
            *out_edx = t28;
            (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-52)), t28, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t29 = (*out_edx);
            t30 = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t30));
            *out_eax = t30;
            *out_edx = t29;
            t31 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-60))), t30, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
            ebx = esi;
        }
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;
    t33 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t34 = (*out_edx);
    if (t33 != 0u)
    {
        eax = t33;
        edx = t34;
        esi = t33;
        goto L_1018a152;
    }
    if (ebx != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-84));
        goto L_1018a211;
    }
    edi = xi_ld32(pnx_sp0 + (-84));
L_1018a206: ;
    *out_edi = edi;
    return ebp;
L_1018a211: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return ebx;
    return eax;
}
