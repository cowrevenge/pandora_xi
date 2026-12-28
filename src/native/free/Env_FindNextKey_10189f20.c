/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void Env_FindNextKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10189f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10189f66;
    case 0x10189f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189f7f;
    case 0x10189f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189f81;
    case 0x10189fafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10189faf;
    case 0x10189fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fb1;
    case 0x10189fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fb5;
    case 0x10189fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fbc;
    case 0x10189fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fc0;
    case 0x10189fc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fc2;
    case 0x10189fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fcc;
    case 0x10189fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fda;
    case 0x10189fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fde;
    case 0x10189fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fe2;
    case 0x10189fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fe6;
    case 0x10189fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fe8;
    case 0x10189fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189fec;
    case 0x10189ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10189ffa;
    case 0x1018a00au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a00a;
    case 0x1018a01eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a01e;
    case 0x1018a036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a036;
    case 0x1018a04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a04a;
    case 0x1018a074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a074;
    case 0x1018a0a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1018a0a4;
    case 0x1018a0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1018a0a6;
    case 0x1018a0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018a0bb;
    case 0x1018a0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1018a0c3;
    case 0x1018a0c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1018a0c9;
    case 0x1018a0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1018a0d9;
    default: break;
    }
E_10189f20:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t1 = (zone_get_clock_time((uint32_t)(pnx_sp0_src + (uint32_t)(-76))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x6f3c9000u));
    *out_edx = t2;
    t3 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-68)), 0x6f3c9000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x6f3c9000u));
    *out_edx = t4;
    t5 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-72)), 0x6f3c9000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    if (xi_ld32(self + (12)) == 0u)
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
    esi = xi_ld32(self + (12));
E_10189f66:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x6f646e69u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t7 = (YmResourceFile_FindResourceUnder(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), 1u, 0x6f646e69u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t7) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        edx = t8;
        ebx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        edx = t8;
E_10189f7f:
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189f81:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t9 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    *out_edx = t10;
    t11 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, esi), 0x3du, 0u, 0xffffffffu, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_edx = t12;
    t13 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    if (t13 == 0u)
    {
        edi = 0u;
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_1018a0c3;
    }
    edx = t14;
    esi = t13;
E_10189faf:
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = 0u;
L_10189fb5: ;
E_10189fb5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10189fc0:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10189fbc:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189fc2:
    if (ecx != ebx)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        goto L_10189fda;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_10189fcc:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (444)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_1018a0a6;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
L_10189fda: ;
E_10189fda:
    if (ebx == 0u) goto L_10189ffa;
E_10189fde:
    if (eax == 0u)
    {
E_10189fe6:
        eax = 0u;
    }
    else
    {
E_10189fe2:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10189fe8:
    if (eax == ebx) goto L_10189ffa;
E_10189fec:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (444)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_1018a0a6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (444));
L_10189ffa: ;
E_10189ffa:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t15 = (WeatherRes_IsTimeKeyName(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t16;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
    else
    {
        eax = t15;
E_1018a00a:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        t17 = xi_ld32(pnx_sp0 + (-72));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t18 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), ebx, (pnx_esp - 0x8u)), 0u);
        t19 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t18) + (0)) >= (int32_t)t17)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            edx = t19;
E_1018a01e:
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t20 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), ebx, (pnx_esp - 0x8u)), 0u);
            t21 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            *out_edx = t21;
            t22 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            t23 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), t22, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
E_1018a036:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        *out_eax = eax;
        *out_edx = edx;
        t25 = xi_ld32(pnx_sp0 + (-76));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t26 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), ebx, (pnx_esp - 0x8u)), 0u);
        t27 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t26) + (0)) <= (int32_t)t25)
        {
            eax = t26;
            edx = t27;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
        else
        {
            eax = t26;
E_1018a04a:
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t28 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), ebx, (pnx_esp - 0x8u)), 0u);
            t29 = xi_ld32(XI_PTR(unsigned char *, t28) + (0)) - xi_ld32(pnx_sp0 + (-76));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t29));
            *out_edx = xi_ld32(pnx_sp0 + (-76));
            t30 = xi_ld32(pnx_sp0 + (-76));
            (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), t29, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t31 = (*out_edx);
            if ((int32_t)xi_ld32(pnx_sp0 + (-56)) >= (int32_t)xi_ld32(pnx_sp0 + (-68)))
            {
                eax = xi_ld32(pnx_sp0 + (-68));
                edx = t31;
                loc_40 = xi_ld32(pnx_sp0 + (-64));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-68));
E_1018a074:
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                t32 = xi_ld32(pnx_sp0 + (-76));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t33 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebx, (pnx_esp - 0x8u)), 0u);
                t34 = (*out_edx);
                t35 = xi_ld32(XI_PTR(unsigned char *, t33) + (0)) - t32;
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t35));
                *out_eax = t35;
                *out_edx = t34;
                t36 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-52)), t35, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t37 = (*out_edx);
                t38 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t38));
                *out_edx = t37;
                t39 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-68))), t38, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
                t40 = (*out_edx);
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                eax = t39;
                edx = t40;
                loc_40 = esi;
            }
        }
E_1018a0a4:
        edi = esi;
    }
L_1018a0a6: ;
E_1018a0a6:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t41 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t42 = (*out_edx);
    if (t41 != 0u)
    {
        edx = t42;
        esi = t41;
        goto L_10189fb1;
    }
E_1018a0bb:
    if (xi_ld32(pnx_sp0 + (-64)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-64));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_1018a0d9;
    }
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
L_1018a0c3: ;
E_1018a0c3:
    if (edi != 0u)
    {
        eax = edi;
        goto L_1018a0d9;
    }
E_1018a0c9:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edi));
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    return;
L_10189fb1: ;
E_10189fb1:
    ebp = xi_ld32(pnx_sp0 + (-60));
    goto L_10189fb5;
L_1018a0d9: ;
E_1018a0d9:
    t43 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t43));
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    return;
}
