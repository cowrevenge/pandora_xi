/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_step_strtok_a_10005320.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "free_allshl_10312a60_10312a60.h"

void registry_save_pad_config_step_strtok_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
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
    case 0x10005332u: ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10005332;
    case 0x10005389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005389;
    case 0x10005393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005393;
    case 0x10005398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005398;
    case 0x100053c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053c0;
    case 0x100053c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053c2;
    case 0x100053cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053cb;
    case 0x100053d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053d9;
    case 0x100053dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053df;
    case 0x100053fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100053fa;
    case 0x10005414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005414;
    case 0x1000541au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1000541a;
    case 0x10005429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005429;
    case 0x10005432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005432;
    case 0x10005446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005446;
    case 0x1000544du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1000544d;
    case 0x1000545au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1000545a;
    case 0x10005461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005461;
    case 0x1000546au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1000546a;
    case 0x10005473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10005473;
    case 0x1000547cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1000547c;
    default: break;
    }
E_10005320:
    if (arg1 == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
E_10005332:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
        eax = 0xffffffffu;
        ecx = 0x25u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        XI_GLOBAL(uint32_t, 0x10456048u) = (uint32_t)(0xffffffffu);
;
        XI_GLOBAL(uint32_t, 0x1045604cu) = (uint32_t)(0xffffffffu);
;
        esi = 0x10456048u;
        edi = 0x10456050u;
        ecx = 0xfeu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x1034f9ecu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
        edi = 0x10455ba0u;
        eax = 0xffffffffu;
        ecx = 0x20u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-152)));
        t1 = fn_103129b8(XI_CAST(unsigned char *, ecx), arg1, 0x1034f9ecu, 0u, ebx, edi, arg1, esi, 0x1034f9ecu, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
E_10005389:
            esi = 0x1034f930u;
            edi = 0x10455ba0u;
L_10005393: ;
E_10005393:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0xffffffffu) goto L_100053c0;
E_10005398:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-160)));
            t4 = (fn_103128b2(eax), 0u);
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t4));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1034f9ecu));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t6 * 4u - 0x94u), (uint32_t)((uint32_t)(int8_t)t4));
            *out_eax = (uint32_t)(int8_t)t4;
            xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-156)));
            t7 = fn_103129b8(XI_CAST(unsigned char *, t6), 0u, 0x1034f9ecu, 0u, ebx, edi, t5, esi, 0x1034f9ecu, (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if (t7 != 0u)
            {
                eax = t7;
                ecx = t8;
                edx = t9;
                esi = esi + 4u;
                edi = edi + 1u;
                goto L_10005393;
            }
        }
L_100053c0: ;
E_100053c0:
        ebx = 0u;
L_100053c2: ;
E_100053c2:
        if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))) != 0xffffffffu)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
E_100053cb:
            if ((int32_t)((edi ^ (uint32_t)((int32_t)edi >> 0x1fu)) - (uint32_t)((int32_t)edi >> 0x1fu)) < 32)
            {
                eax = edi;
                edx = (uint32_t)((int32_t)edi >> 0x1fu);
                esi = (edi ^ (uint32_t)((int32_t)edi >> 0x1fu)) - (uint32_t)((int32_t)edi >> 0x1fu);
E_100053d9:
                if ((int32_t)edi >= 0)
                {
                    ecx = ebx;
E_100053fa:
                    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-160)));
                    t12 = free_allshl_10312a60(XI_CAST(unsigned char *, ecx), 1u, 0u, (uint32_t *)(uintptr_t)(out_edx));
                    t13 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, 0x10456048u + edi * 8u), (uint32_t)(t12));
                    xi_st32(XI_PTR(unsigned char *, 0x1045604cu + edi * 8u), (uint32_t)(t13));
                }
                else
                {
                    ecx = ebx;
E_100053df:
                    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
                    t10 = free_allshl_10312a60(XI_CAST(unsigned char *, ecx), 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx));
                    t11 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, 0x10456048u + esi * 8u), (uint32_t)(t10));
                    xi_st32(XI_PTR(unsigned char *, 0x1045604cu + esi * 8u), (uint32_t)(t11));
                }
            }
        }
E_10005414:
        if ((int32_t)(ebx + 1u) < 37)
        {
            ebx = ebx + 1u;
            goto L_100053c2;
        }
E_1000541a:
        if (xi_ld32(pnx_sp0 + (-24)) == 0xffffffffu)
        {
            eax = xi_ld32(pnx_sp0 + (-24));
            ebx = xi_ld32(pnx_sp0 + (-152));
            esi = xi_ld32(pnx_sp0 + (-156));
            edi = xi_ld32(pnx_sp0 + (-160));
        }
        else
        {
            ebx = xi_ld32(pnx_sp0 + (-152));
            esi = xi_ld32(pnx_sp0 + (-156));
            edi = xi_ld32(pnx_sp0 + (-160));
E_10005429:
            if (xi_ld32(pnx_sp0 + (-64)) == 0xffffffffu)
            {
                eax = xi_ld32(pnx_sp0 + (-64));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-64));
E_10005432:
                if ((xi_ld32(pnx_sp0 + (-80)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-80)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-80)) >> 0x1fu) != (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu))
                {
                    ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
                }
                else
                {
                    ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
E_10005446:
                    XI_GLOBAL(uint8_t, 0x10455c3cu) = (uint8_t)(1u);
;
                }
E_1000544d:
                if ((xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu) != ecx)
                {
                    eax = (xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu);
                }
                else
                {
                    eax = (xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu);
E_1000545a:
                    XI_GLOBAL(uint8_t, 0x10455c3bu) = (uint8_t)(1u);
;
                }
            }
        }
E_10005461:
        if ((XI_GLOBAL(uint8_t, 0x10455c3cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3cu));
E_1000546a:
            if ((XI_GLOBAL(uint8_t, 0x10455c3bu)) == 0u)
            {
E_10005473:
                XI_GLOBAL(uint16_t, 0x10455c3eu) = (uint16_t)(0u);
;
            }
        }
    }
E_1000547c:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
}
