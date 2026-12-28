/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void Env_FindPrevKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_38;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10189cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10189cd8;
    case 0x10189cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189cf1;
    case 0x10189cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189cf3;
    case 0x10189d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189d21;
    case 0x10189d23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d23;
    case 0x10189d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d27;
    case 0x10189d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d2e;
    case 0x10189d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d32;
    case 0x10189d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d34;
    case 0x10189d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d3e;
    case 0x10189d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d4c;
    case 0x10189d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d50;
    case 0x10189d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d54;
    case 0x10189d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d58;
    case 0x10189d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d5a;
    case 0x10189d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d5e;
    case 0x10189d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d68;
    case 0x10189d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d74;
    case 0x10189d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189d88;
    case 0x10189db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189db2;
    case 0x10189de2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10189de2;
    case 0x10189de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10189de4;
    case 0x10189df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189df9;
    case 0x10189e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10189e01;
    case 0x10189e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10189e07;
    case 0x10189e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10189e17;
    default: break;
    }
E_10189ca0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t1 = (zone_get_clock_time((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f3c9000u));
    *out_edx = t2;
    t3 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-60)), 0x6f3c9000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    if (xi_ld32(self + (12)) == 0u)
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
    esi = xi_ld32(self + (12));
E_10189cd8:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f646e69u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t5 = (YmResourceFile_FindResourceUnder(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 1u, 0x6f646e69u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        edx = t6;
        ebx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        edx = t6;
E_10189cf1:
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189cf3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t7 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_edx = t8;
    t9 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, esi), 0x3du, 0u, 0xffffffffu, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_edx = t10;
    t11 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        edi = 0u;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_10189e01;
    }
    edx = t12;
    esi = t11;
E_10189d21:
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = 0u;
L_10189d27: ;
E_10189d27:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10189d32:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10189d2e:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189d34:
    if (ecx != ebx)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        goto L_10189d4c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_10189d3e:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (444)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_10189de4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
L_10189d4c: ;
E_10189d4c:
    if (ebx == 0u) goto L_10189d68;
E_10189d50:
    if (eax == 0u)
    {
E_10189d58:
        eax = 0u;
    }
    else
    {
E_10189d54:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189d5a:
    if (eax == ebx) goto L_10189d68;
E_10189d5e:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (444)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_10189de4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
L_10189d68: ;
E_10189d68:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t13 = (WeatherRes_IsTimeKeyName(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t14;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
    else
    {
        eax = t13;
E_10189d74:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
        t15 = xi_ld32(pnx_sp0 + (-64));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t16 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), ebx, (pnx_esp - 0x8u)), 0u);
        t17 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t16) + (0)) >= (int32_t)t15)
        {
            eax = t16;
            edx = t17;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
        else
        {
            edx = t17;
E_10189d88:
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
            t18 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), ebx, (pnx_esp - 0x8u)), 0u);
            t19 = (*out_edx);
            t20 = xi_ld32(pnx_sp0 + (-64)) - xi_ld32(XI_PTR(unsigned char *, t18) + (0));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t20));
            (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), t20, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if ((int32_t)xi_ld32(pnx_sp0 + (-48)) >= (int32_t)xi_ld32(pnx_sp0 + (-60)))
            {
                eax = xi_ld32(pnx_sp0 + (-60));
                edx = xi_ld32(pnx_sp0 + (-48));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
            }
            else
            {
                edx = xi_ld32(pnx_sp0 + (-48));
E_10189db2:
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
                t21 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebx, (pnx_esp - 0x8u)), 0u);
                t22 = (*out_edx);
                t23 = xi_ld32(pnx_sp0 + (-64)) - xi_ld32(XI_PTR(unsigned char *, t21) + (0));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t23));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
                t24 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
                t25 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), t23, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t26 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t26));
                *out_edx = t26;
                t27 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-60))), t26, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                eax = t27;
                edx = t28;
                loc_38 = esi;
            }
        }
E_10189de2:
        edi = esi;
    }
L_10189de4: ;
E_10189de4:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t29 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_edx);
    if (t29 != 0u)
    {
        edx = t30;
        esi = t29;
        goto L_10189d23;
    }
E_10189df9:
    if (xi_ld32(pnx_sp0 + (-56)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-56));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_10189e17;
    }
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
L_10189e01: ;
E_10189e01:
    if (edi != 0u)
    {
        eax = edi;
        goto L_10189e17;
    }
E_10189e07:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edi));
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = loc_48;
    return;
L_10189d23: ;
E_10189d23:
    ebp = xi_ld32(pnx_sp0 + (-52));
    goto L_10189d27;
L_10189e17: ;
E_10189e17:
    t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t31));
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = loc_48;
    return;
}
