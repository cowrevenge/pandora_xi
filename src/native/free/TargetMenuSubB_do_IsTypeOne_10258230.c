/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_IsTypeOne_10258000.h"
#include "DmsgText_IsTypeRange_10258010.h"
#include "DmsgText_PickFormString_10258170.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t TargetMenuSubB_do_IsTypeOne(uintptr_t arg4, struct o_101c6960_v8 *arg5, struct o_10258230_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint8_t *loc_18;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10001cc0_2 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100e3070_v95 **t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((int32_t)arg2) <= 0)
    {
        ebp = 0u;
        loc_4 = 0u;
        goto L_102583d5;
    }
    ebx = arg3;
    ebp = 0u;
    loc_4 = 0u;
L_1025824b:;
    if ((*(uint8_t *)((unsigned char *)arg5 + ((int32_t)((uint32_t)loc_4)) * XI_BY(1, 5))) == 0u)
    {
        goto L_102583dd;
    }
    edx = ((uint32_t)loc_4 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg5 + ((int32_t)((uint32_t)loc_4)) * XI_BY(1, 5)));
    esi = (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)loc_4)) * XI_BY(1, 5)));
    *out_ecx = (uintptr_t)arg5;
    *out_edx = edx;
    t1 = (uint32_t)(DmsgText_IsTypeOne(((uint8_t *)esi), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        loc_18 = ((uint8_t *)esi);
        goto L_10258307;
    }
    ecx = t2;
    edx = t3;
    loc_18 = ((uint8_t *)esi);
    *out_edx = edx;
    t4 = (uint32_t)DmsgText_FindFirstTypeByte(loc_18, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        goto L_102582fd;
    }
    eax = t4;
    edx = t5;
    if ((((uint32_t)eax) - 2u) > 0xdu)
    {
        goto L_102582ca;
    }
    ecx = ((uint32_t)eax) - 2u;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            goto L_10258298;
        case 1:
            ;
        case 4:
            ;
        case 7:
            ;
        case 9:
            goto L_102582ba;
        case 2:
            goto L_102582b1;
        case 12:
            ;
        case 13:
            edx = 3u;
            goto L_102582c3;
        case 10:
            ;
        case 11:
            edx = 4u;
            goto L_102582ca;
        default:
            XI_TRAP(0x258291u, "switch");
    }
    return 0;
L_10258298:;
    if (((uint32_t)eax) == 8u)
    {
        goto L_102582aa;
    }
    if (((uint32_t)eax) == 0xau)
    {
        goto L_102582aa;
    }
    ecx = 0u;
    edx = 0u;
    esi = 0u;
L_102582cf:;
    *out_ecx = ecx;
    t7 = DmsgText_PickFormString(edx, esi, ebx, arg4, ecx, out_edx);
    t8 = (uint32_t)(*out_ecx);
    edi = (uintptr_t)t7;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_10078260_v118 *)edi)->f_0_1;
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
    t9 = (~((uint32_t)ecx)) - 1u;
    fn_10312090((struct o_10001520_v178 *)(((unsigned char *)arg1 + ((int32_t)ebp))), (uintptr_t)t7, t9, eax, (*out_edx), out_edx);
L_102582fd:;
    eax = (uint32_t)loc_4 + 1u;
L_102583c5:;
    if (((int32_t)ebp) < ((int32_t)arg2))
    {
        loc_4 = eax;
        goto L_1025824b;
    }
    loc_4 = eax;
L_102583d5:;
    eax = ebp;
L_102583d7:;
    return (uint32_t)eax;
L_102582aa:;
    ecx = 0u;
    edx = 0u;
    esi = 1u;
    goto L_102582cf;
L_102582b1:;
    ecx = 0u;
    edx = 1u;
    esi = 0u;
    goto L_102582cf;
L_102582ba:;
    ecx = 0u;
    edx = 2u;
    esi = 0u;
    goto L_102582cf;
L_102582c3:;
    ecx = 1u;
L_102582cc:;
    edx = 0xffffffffu;
    esi = 0u;
    goto L_102582cf;
L_102582ca:;
    ecx = 0u;
    goto L_102582cc;
L_10258307:;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = DmsgText_IsTypeRange(loc_18, eax, edx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102583a3;
    }
    edx = t12;
    if ((((uint32_t)((int8_t)edx)) - 2u) > 0xdu)
    {
        eax = ((uint32_t)((int8_t)edx)) - 2u;
        goto L_1025836a;
    }
    eax = ((uint32_t)((int8_t)edx)) - 2u;
    switch ((uint32_t)eax)
    {
        case 3:
            ;
        case 4:
            goto L_1025832b;
        case 5:
            goto L_10258332;
        case 6:
            goto L_10258339;
        case 7:
            goto L_10258340;
        case 8:
            goto L_10258347;
        case 9:
            goto L_1025834e;
        case 12:
            goto L_10258355;
        case 0:
            ;
        case 1:
            ecx = 0u;
            goto L_1025835a;
        case 13:
            goto L_1025835e;
        case 2:
            ecx = 0u;
            goto L_10258363;
        case 10:
            ;
        case 11:
            goto L_1025836a;
        default:
            XI_TRAP(0x258324u, "switch");
    }
    return 0;
L_1025832b:;
    eax = 2u;
    ecx = 0u;
L_1025836d:;
    *out_ecx = ecx;
    t14 = (DmsgText_GetFormString(arg4, ecx, eax, &pnx_callee_eax), ((struct o_10001cc0_2 *)pnx_callee_eax));
    t15 = (uint32_t)(*out_ecx);
    edi = (uintptr_t)t14;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_10001cc0_v95 *)edi)->a_0[0].f_0_1;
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
    t16 = (~((uint32_t)ecx)) - 1u;
    fn_10312090((struct o_10001520_v178 *)(((unsigned char *)arg1 + ((int32_t)ebp))), (uintptr_t)t14, t16, eax, (*out_edx), out_edx);
    eax = (uint32_t)loc_4 + 1u;
    ebx = 0xffffffffu;
    goto L_102583c5;
L_10258332:;
    eax = 3u;
    ecx = 0u;
    goto L_1025836d;
L_10258339:;
    eax = 4u;
    ecx = 0u;
    goto L_1025836d;
L_10258340:;
    eax = 5u;
    ecx = 0u;
    goto L_1025836d;
L_10258347:;
    eax = 6u;
    ecx = 0u;
    goto L_1025836d;
L_1025834e:;
    eax = 7u;
    ecx = 0u;
    goto L_1025836d;
L_10258355:;
    ecx = 1u;
L_1025835a:;
    eax = 0u;
    goto L_1025836d;
L_1025835e:;
    ecx = 1u;
L_10258363:;
    eax = 1u;
    goto L_1025836d;
L_1025836a:;
    eax = 0xffffffffu;
    ecx = 0u;
    goto L_1025836d;
L_102583a3:;
    *out_edx = edx;
    t17 = (char_is_double_byte_lead((uintptr_t)((uint8_t *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    fn_10312090((struct o_10001520_v178 *)(((unsigned char *)arg1 + ((int32_t)ebp))), (uintptr_t)((uint8_t *)esi), t17, (uintptr_t)arg1, (*out_edx), out_edx);
    eax = (uint32_t)loc_4 + (uint32_t)t17;
    ebp = ebp + (uint32_t)t17;
    goto L_102583c5;
L_102583dd:;
    if (((int32_t)ebp) >= ((int32_t)arg2))
    {
        eax = ebp;
        goto L_102583d7;
    }
    eax = ebp;
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)ebp)) = (uint8_t)0u;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_do_IsTypeOne(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) TargetMenuSubB_do_IsTypeOne((uintptr_t)(uintptr_t)(a0), (struct o_101c6960_v8 *)(uintptr_t)(a1), (struct o_10258230_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
