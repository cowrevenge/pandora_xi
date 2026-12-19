/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_step_strtok_b_10005130.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "free_allshl_10312a60_10312a60.h"

void registry_save_pad_config_step_strtok_b(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_98;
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
    case 0x10005145u: eax = (*out_eax); ecx = (*out_ecx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); goto E_10005145;
    case 0x10005176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10005176;
    case 0x10005180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10005180;
    case 0x10005184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10005184;
    case 0x100051abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100051ab;
    case 0x100051eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100051ea;
    case 0x100051f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100051f7;
    case 0x10005205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005205;
    case 0x1000520bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000520b;
    case 0x10005226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005226;
    case 0x10005242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005242;
    case 0x1000524au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000524a;
    case 0x10005252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005252;
    case 0x10005256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005256;
    case 0x10005268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005268;
    case 0x1000527au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000527a;
    case 0x10005282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005282;
    case 0x1000528au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000528a;
    case 0x10005291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005291;
    case 0x10005294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005294;
    case 0x1000529au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000529a;
    case 0x100052aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052aa;
    case 0x100052c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052c7;
    case 0x100052d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052d0;
    case 0x100052e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052e4;
    case 0x100052ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052ec;
    case 0x100052f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100052f9;
    case 0x10005300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005300;
    case 0x10005304u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10005304;
    case 0x1000530du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000530d;
    case 0x10005316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10005316;
    default: break;
    }
E_10005130:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
    if (arg1 == 0u)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_98 = in_ebx;
    }
    else
    {
E_10005145:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1034f9ecu));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
        eax = 0xffffffffu;
        ecx = 0x25u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        edi = 0x10455b20u;
        ecx = 0x20u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1));
        *out_ebx = 0u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-156)));
        t1 = fn_103129b8(XI_CAST(unsigned char *, ecx), arg1, 0x1034f9ecu, ebp, ebx, edi, arg1, esi, 0x1034f9ecu, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
E_10005176:
            esi = 0x1034f930u;
            edi = 0x10455b20u;
L_10005180: ;
E_10005180:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0xffffffffu) goto L_100051ab;
E_10005184:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
            t4 = (fn_103128b2(eax), 0u);
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t4));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x1034f9ecu));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t6 * 4u - 0x94u), (uint32_t)((uint32_t)(int8_t)t4));
            *out_ebx = 0u;
            *out_eax = (uint32_t)(int8_t)t4;
            xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-160)));
            t7 = fn_103129b8(XI_CAST(unsigned char *, t6), 0u, 0x1034f9ecu, ebp, ebx, edi, t5, esi, 0x1034f9ecu, (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if (t7 != 0u)
            {
                eax = t7;
                ecx = t8;
                edx = t9;
                esi = esi + 4u;
                edi = edi + 1u;
                goto L_10005180;
            }
        }
L_100051ab: ;
E_100051ab:
        XI_GLOBAL(uint32_t, 0x10455c48u) = (uint32_t)(0xffffffffu);
;
        XI_GLOBAL(uint32_t, 0x10455c4cu) = (uint32_t)(0xffffffffu);
;
        XI_GLOBAL(uint32_t, 0x10456448u) = (uint32_t)(0u);
;
        esi = 0x10455c48u;
        edi = 0x10455c50u;
        ecx = 0xfeu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        XI_GLOBAL(uint32_t, 0x1045644cu) = (uint32_t)(0u);
;
        esi = 0x10456448u;
        edi = 0x10456450u;
        ecx = 0x16u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ebx = 0u;
        edi = 0x10456468u;
L_100051ea: ;
E_100051ea:
        if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))) != 0xffffffffu)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
E_100051f7:
            if ((int32_t)((esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu)) >= 32)
            {
E_10005242:
                if ((int32_t)edi > (int32_t)0x10456528u) goto L_1000527a;
E_1000524a:
                if ((int32_t)edi < (int32_t)0x104564f0u) goto L_1000527a;
E_10005252:
                if ((int32_t)esi <= 0)
                {
E_10005268:
                    xi_st32(XI_PTR(unsigned char *, edi) + (-168), (uint32_t)(esi + 0x1fu));
                    t15 = (uint32_t)((int32_t)(esi + 0x1fu) >> 0x1fu);
                    xi_st32(XI_PTR(unsigned char *, edi) + (-164), (uint32_t)(t15));
                }
                else
                {
E_10005256:
                    xi_st32(XI_PTR(unsigned char *, edi) + (-168), (uint32_t)(esi - 0x1fu));
                    t14 = (uint32_t)((int32_t)(esi - 0x1fu) >> 0x1fu);
                    xi_st32(XI_PTR(unsigned char *, edi) + (-164), (uint32_t)(t14));
                }
            }
            else
            {
                eax = esi;
                edx = (uint32_t)((int32_t)esi >> 0x1fu);
                ebp = (esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu);
E_10005205:
                if ((int32_t)esi >= 0)
                {
                    ecx = ebx;
E_10005226:
                    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-164)));
                    t12 = free_allshl_10312a60(XI_CAST(unsigned char *, ecx), 1u, 0u, (uint32_t *)(uintptr_t)(out_edx));
                    t13 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, 0x10455c48u + esi * 8u), (uint32_t)(t12));
                    xi_st32(XI_PTR(unsigned char *, 0x10455c4cu + esi * 8u), (uint32_t)(t13));
                }
                else
                {
                    ecx = ebx;
E_1000520b:
                    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
                    t10 = free_allshl_10312a60(XI_CAST(unsigned char *, ecx), 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx));
                    t11 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, 0x10455c48u + ebp * 8u), (uint32_t)(t10));
                    xi_st32(XI_PTR(unsigned char *, 0x10455c4cu + ebp * 8u), (uint32_t)(t11));
                }
            }
        }
L_1000529a: ;
E_1000529a:
        if ((int32_t)(edi + 8u) < (int32_t)0x10456590u)
        {
            ebx = ebx + 1u;
            edi = edi + 8u;
            goto L_100051ea;
        }
        ebx = ebx + 1u;
E_100052aa:
        t16 = xi_ld32(pnx_sp0 + (-160));
        t17 = xi_ld32(pnx_sp0 + (-164));
        t18 = xi_ld32(pnx_sp0 + (-24));
        XI_GLOBAL(uint8_t, 0x10455c3cu) = (uint8_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x10455c3bu) = (uint8_t)(0u);
;
        if (t18 == 0xffffffffu)
        {
            ebp = xi_ld32(pnx_sp0 + (-156));
            esi = t16;
            edi = t17;
            goto L_1000530d;
        }
        ebx = ebx & 0xffffff00u;
        ebp = xi_ld32(pnx_sp0 + (-156));
        esi = t16;
        edi = t17;
E_100052c7:
        if (xi_ld32(pnx_sp0 + (-64)) == 0xffffffffu) goto L_1000530d;
        eax = xi_ld32(pnx_sp0 + (-64));
E_100052d0:
        if ((xi_ld32(pnx_sp0 + (-80)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-80)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-80)) >> 0x1fu) != (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu))
        {
            ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
        }
        else
        {
            ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
E_100052e4:
            XI_GLOBAL(uint8_t, 0x10455c3cu) = (uint8_t)(1u);
;
            ebx = (ebx & 0xffffff00u) | 1u;
        }
E_100052ec:
        if ((xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu) != ecx)
        {
            eax = (xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu);
        }
        else
        {
            eax = (xi_ld32(pnx_sp0 + (-132)) ^ (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-132)) >> 0x1fu);
E_100052f9:
            XI_GLOBAL(uint8_t, 0x10455c3bu) = (uint8_t)(1u);
;
        }
E_10005300:
        if ((uint8_t)ebx != 0u)
        {
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            goto L_10005316;
        }
E_10005304:
        if ((XI_GLOBAL(uint8_t, 0x10455c3bu)) != 0u)
        {
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            goto L_10005316;
        }
L_1000530d: ;
E_1000530d:
        XI_GLOBAL(uint16_t, 0x10455c3eu) = (uint16_t)(0u);
;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
    }
L_10005316: ;
E_10005316:
    *out_ebx = loc_98;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1000527a: ;
E_1000527a:
    if ((int32_t)edi >= (int32_t)0x10456488u)
    {
E_10005282:
        if ((int32_t)edi <= (int32_t)0x104564a0u)
        {
E_1000528a:
            if ((int32_t)esi > 0)
            {
                eax = esi - 0x1fu;
            }
            else
            {
E_10005291:
                eax = esi + 0x1fu;
            }
E_10005294:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
            xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((uint32_t)((int32_t)eax >> 0x1fu)));
        }
    }
    goto L_1000529a;
}
