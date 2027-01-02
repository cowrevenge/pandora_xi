/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305981 */
#define XI_TYPED
#include "D3DX_jinit_upsampler_10305981.h"
#include "D3DX_jround_up_102f58dd.h"

void D3DX_jinit_upsampler(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_10003710_t3 *machine_edi, struct o_10305981_9 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102bfbae_v289 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    uintptr_t l_18;
    struct o_102bfbae_v289 *l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10305981_v249 *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_1006bb60_0 *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    struct o_102bfbae_v289 *t29;
    struct o_10119550_v281 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_101f2bb0_v462 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10305981_v249 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10003640_1 *t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_10305981_v249 *t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030599a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059c2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103059d0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059d1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059d7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059e0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059e6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059ea;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_103059fe;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c;
            goto E_10305a07;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a3f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a4a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a51;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a56;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a61;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a67;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a6c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a72;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a78;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a80;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a88;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a8c;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a93;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a99;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305a9f;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305aae;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10305ab6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            goto E_10305ac3;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            goto E_10305ace;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            goto E_10305aed;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10305afb;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10305afc;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10305b13;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10305b1c;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10305b25;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c;
            goto E_10305b3d;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = 0xa0u;
    l_30.f_0 = 1u;
    t1 = arg_0x4;
    l_34.f_0 = t1;
    *out_esi = t1;
    *out_ebp = (uintptr_t)(&l_4);
    t2 = ((struct o_10305981_11 *)arg_0x4)->f_4;
    t3 = (struct o_10119550_v281 *)XI_CALL_AT(-40, (uintptr_t)t2->f_0, 0x17u, (uintptr_t)t2, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0xa0u);
    t4 = (uintptr_t)((struct o_10305981_16 *)(*out_ecx));
    t5 = (*out_edx);
    t6 = (uint32_t)(*out_edi);
    t7 = (*out_esi);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    esi = t7;
    edi = t6;
E_1030599a:;
    ((struct o_10305981_v236 *)esi)->f_19c = (uintptr_t)((struct o_10234a90_0 *)eax);
    t8 = ((struct o_10234a90_0 *)eax)->f_8;
    ((struct o_10234a90_0 *)eax)->f_8 = (uint8_t)0u;
    ((struct o_10234a90_0 *)eax)->f_0 = (uintptr_t)c_10305545;
    ((struct o_10234a90_0 *)eax)->f_4 = (uintptr_t)c_1030555f;
    t9 = ((struct o_10305981_v236 *)esi)->f_108;
    l_14 = (struct o_102bfbae_v289 *)((struct o_10234a90_0 *)eax);
    if (((uint8_t)t9) == 0u)
    {
        ebx = (uintptr_t)((struct o_10234a90_0 *)eax);
        loc_14 = (uintptr_t)((struct o_10234a90_0 *)eax);
    }
    else
    {
        ebx = (uintptr_t)((struct o_10234a90_0 *)eax);
        loc_14 = (uintptr_t)((struct o_10234a90_0 *)eax);
    E_103059c2:;
        ((struct o_10305981_v249 *)esi)->f_0->f_14 = 0x17u;
        l_2c.f_0 = (uintptr_t)((struct o_10305981_v249 *)esi);
        *out_ebx = ebx;
        *out_esi = (uintptr_t)((struct o_10305981_v249 *)esi);
        *out_edi = edi;
        *out_ebp = (uintptr_t)(&l_4);
        XI_CALL_AT(-40, (uintptr_t)((struct o_10305981_v249 *)esi)->f_0->f_0, 0x17u, (uintptr_t)((struct o_10305981_v249 *)esi)->f_0, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((struct o_10305981_v249 *)esi));
        t10 = (*out_edx);
        t11 = (*out_ebx);
        t12 = ((struct o_10305981_v249 *)(*out_esi));
        edx = t10;
        ebx = t11;
        esi = (uintptr_t)t12;
    E_103059d0:;
        loc_14 = (uintptr_t)l_14;
    }
E_103059d1:;
    t13 = ((struct o_10305981_v265 *)esi)->f_48;
    if (((uint8_t)t13) == 0u)
    {
        goto L_103059e6;
    }
E_103059d7:;
    t14 = ((struct o_10305981_v267 *)esi)->f_114;
    if (((int32_t)t14) <= 1)
    {
        goto L_103059e6;
    }
E_103059e0:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)1u)) << 24);
L_103059ea:;
E_103059ea:;
    t16 = l_c;
    l_c = 0u;
    t17 = ((struct o_10302e52_v129 *)esi)->f_20;
    if (((int32_t)t17) > 0)
    {
        edi = ((struct o_10302e52_v129 *)esi)->f_c4;
    E_103059fe:;
        l_18 = (uint32_t)((uint32_t)ebx + 0x34u);
        ecx = (uint32_t)ebx + 0x34u;
        edi = (uint32_t)edi + 0x24u;
        loc_c = 0u;
        loc_18 = (uint32_t)ebx + 0x34u;
    L_10305a07:;
    E_10305a07:;
        t18 = xi_divs(((struct o_100dea10_v267 *)edi)[-7].f_0_4 * ((struct o_100dea10_v267 *)edi)->f_0_4, ((struct o_10305981_v279 *)esi)->f_114);
        t19 = xi_mods(((struct o_100dea10_v267 *)edi)[-7].f_0_4 * ((struct o_100dea10_v267 *)edi)->f_0_4, ((struct o_10305981_v279 *)esi)->f_114);
        l_10.f_0 = t18;
        t20 = xi_divs(((struct o_100dea10_v267 *)edi)[-6].f_0_4 * ((struct o_100dea10_v267 *)edi)->f_0_4, ((struct o_10305981_v279 *)esi)->f_114);
        t21 = xi_mods(((struct o_100dea10_v267 *)edi)[-6].f_0_4 * ((struct o_100dea10_v267 *)edi)->f_0_4, ((struct o_10305981_v279 *)esi)->f_114);
        t22 = ((struct o_10305981_v279 *)esi)->f_110;
        l_8 = t22;
        t23 = ((struct o_10305981_v279 *)esi)->f_10c;
        ((struct o_10305981_v293 *)ecx)->f_30 = t20;
        t24 = ((struct o_100dea10_v267 *)edi)[3].f_0_1;
        l_1c.f_0 = t20;
        if (((uint8_t)t24) != 0u)
        {
            eax = t20;
            edx = t23;
            loc_1c = t20;
        E_10305a4a:;
            if (l_10.f_0 != edx)
            {
                ebx = l_10.f_0;
                goto L_10305a61;
            }
            ebx = l_10.f_0;
        E_10305a51:;
            if (eax != l_8)
            {
                goto L_10305a61;
            }
        E_10305a56:;
            ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_10305625;
        }
        else
        {
            edx = t23;
        E_10305a3f:;
            ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_10305630;
        }
    L_10305b25:;
    E_10305b25:;
        t53 = l_c;
        l_c = (uint32_t)(t53 + 1u);
        l_18 = (uint32_t)((uint32_t)ecx + 4u);
        if (((int32_t)(t53 + 1u)) < ((int32_t)((struct o_10305981_v279 *)esi)->f_20))
        {
            edi = (uint32_t)edi + 0x54u;
            loc_14 = (uintptr_t)l_14;
            loc_c = t53 + 1u;
            loc_18 = (uint32_t)ecx + 4u;
            ecx = (uint32_t)ecx + 4u;
            goto L_10305a07;
        }
    }
E_10305b3d:;
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
L_103059e6:;
E_103059e6:;
    t15 = (uint8_t)((uint32_t)arg_0x4 >> 24);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    goto L_103059ea;
L_10305a61:;
E_10305a61:;
    if ((uint32_t)ebx * 2u != edx)
    {
        ebx = (uint32_t)ebx * 2u;
        goto L_10305ab6;
    }
    ebx = (uint32_t)ebx * 2u;
E_10305a67:;
    if (eax != l_8)
    {
        goto L_10305a88;
    }
E_10305a6c:;
    t25 = (uint8_t)((uint32_t)arg_0x4 >> 24);
    if (((uint8_t)t25) == 0u)
    {
        goto L_10305a80;
    }
E_10305a72:;
    t26 = ((struct o_10005a40_v6916 *)edi)->f_4;
    if (t26 <= 2u)
    {
        goto L_10305a80;
    }
E_10305a78:;
    ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_103057d6;
L_10305afc:;
E_10305afc:;
    t41 = ((struct o_10305981_v327 *)esi)->f_110;
    l_2c.f_0 = t41;
    t42 = ((struct o_10305981_v327 *)esi)->f_10c;
    l_30.f_0 = t42;
    t43 = ((struct o_10305981_v327 *)esi)->f_5c;
    l_34.f_0 = t43;
    *out_eax = eax;
    *out_edx = edx;
    t44 = ((struct o_10305981_v327 *)esi)->f_4;
    t45 = D3DX_jround_up((uint32_t)t43, t42, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t46 = (uint32_t)(*out_edx);
    eax = t45;
    edx = t46;
    ebx = (uintptr_t)t44;
E_10305b13:;
    t47 = l_30.f_0;
    l_30.f_0 = eax;
    l_34.f_0 = 1u;
    l_38.f_0 = (uintptr_t)((struct o_10305981_v249 *)esi);
    *out_ebx = (uintptr_t)((struct o_100030c0_v5 *)ebx);
    *out_esi = (uintptr_t)((struct o_10305981_v249 *)esi);
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    t48 = XI_CALL_AT(-44, (uintptr_t)((struct o_100030c0_v5 *)ebx)->f_8, 0x17u, (uintptr_t)eax, (uintptr_t)t47, (uintptr_t)edx, 3u, (uintptr_t)((struct o_10305981_v249 *)esi), (uintptr_t)1u, (uintptr_t)eax);
    t49 = (*out_edx);
    t50 = (*out_edi);
    t51 = ((struct o_10305981_v249 *)(*out_esi));
    eax = t48;
    edx = t49;
    esi = (uintptr_t)t51;
    edi = t50;
E_10305b1c:;
    t52 = l_18;
    ((uintptr_t *)t52)[-10] = eax;
    ecx = t52;
    goto L_10305b25;
L_10305a80:;
E_10305a80:;
    ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_10305715;
    goto L_10305afc;
L_10305a88:;
E_10305a88:;
    if (ebx != edx)
    {
        goto L_10305ab6;
    }
E_10305a8c:;
    if (((uint32_t)eax * 2u) != l_8)
    {
        goto L_10305ab6;
    }
    eax = (uint32_t)eax * 2u;
E_10305a93:;
    t27 = (uint8_t)((uint32_t)arg_0x4 >> 24);
    if (((uint8_t)t27) == 0u)
    {
        goto L_10305aae;
    }
E_10305a99:;
    t28 = ((struct o_10005a40_v6916 *)edi)->f_4;
    if (t28 <= 2u)
    {
        goto L_10305aae;
    }
E_10305a9f:;
    t29 = l_14;
    ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_1030587a;
    t29->f_8 = (uint8_t)1u;
    eax = (uintptr_t)t29;
    goto L_10305afc;
L_10305aae:;
E_10305aae:;
    ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_1030576c;
    goto L_10305afc;
L_10305ab6:;
E_10305ab6:;
    t30 = xi_divs((uint32_t)edx, (uint32_t)l_10.f_0);
    t31 = xi_mods((uint32_t)edx, (uint32_t)l_10.f_0);
    l_10.f_0 = t30;
    if (t31 != 0u)
    {
        edx = t31;
        goto L_10305aed;
    }
    loc_10 = t30;
E_10305ac3:;
    t32 = xi_divs(l_8, (uint32_t)loc_1c);
    t33 = xi_mods(l_8, (uint32_t)loc_1c);
    if (t33 != 0u)
    {
        edx = t33;
        goto L_10305aed;
    }
    eax = t32;
E_10305ace:;
    t34 = (uintptr_t)l_14;
    ((struct o_10004ed0_0 *)ecx)->f_0 = (uintptr_t)c_10305638;
    t35 = l_c;
    *(uint8_t *)(t34 + t35 + 140) = (uint8_t)((uint8_t)loc_10);
    *(uint8_t *)(t34 + t35 + 150) = (uint8_t)((uint8_t)eax);
    ecx = t35;
    edx = t34;
    goto L_10305afc;
L_10305aed:;
E_10305aed:;
    ((struct o_10305981_v249 *)esi)->f_0->f_14 = 0x25u;
    l_2c.f_0 = (uintptr_t)((struct o_10305981_v249 *)esi);
    *out_ebx = ebx;
    *out_esi = (uintptr_t)((struct o_10305981_v249 *)esi);
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    t36 = ((struct o_10305981_v249 *)esi)->f_0;
    t37 = XI_CALL_AT(-40, (uintptr_t)t36->f_0, 0x17u, (uintptr_t)t36, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((struct o_10305981_v249 *)esi));
    t38 = (*out_edx);
    t39 = (*out_edi);
    t40 = ((struct o_10305981_v249 *)(*out_esi));
    eax = t37;
    edx = t38;
    esi = (uintptr_t)t40;
    edi = t39;
E_10305afb:;
    ecx = l_2c.f_0;
    goto L_10305afc;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_upsampler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) D3DX_jinit_upsampler(((a0) == 0x1030599au ? 1u : (a0) == 0x103059c2u ? 2u : (a0) == 0x103059d0u ? 3u : (a0) == 0x103059d1u ? 4u : (a0) == 0x103059d7u ? 5u : (a0) == 0x103059e0u ? 6u : (a0) == 0x103059e6u ? 7u : (a0) == 0x103059eau ? 8u : (a0) == 0x103059feu ? 9u : (a0) == 0x10305a07u ? 10u : (a0) == 0x10305a3fu ? 11u : (a0) == 0x10305a4au ? 12u : (a0) == 0x10305a51u ? 13u : (a0) == 0x10305a56u ? 14u : (a0) == 0x10305a61u ? 15u : (a0) == 0x10305a67u ? 16u : (a0) == 0x10305a6cu ? 17u : (a0) == 0x10305a72u ? 18u : (a0) == 0x10305a78u ? 19u : (a0) == 0x10305a80u ? 20u : (a0) == 0x10305a88u ? 21u : (a0) == 0x10305a8cu ? 22u : (a0) == 0x10305a93u ? 23u : (a0) == 0x10305a99u ? 24u : (a0) == 0x10305a9fu ? 25u : (a0) == 0x10305aaeu ? 26u : (a0) == 0x10305ab6u ? 27u : (a0) == 0x10305ac3u ? 28u : (a0) == 0x10305aceu ? 29u : (a0) == 0x10305aedu ? 30u : (a0) == 0x10305afbu ? 31u : (a0) == 0x10305afcu ? 32u : (a0) == 0x10305b13u ? 33u : (a0) == 0x10305b1cu ? 34u : (a0) == 0x10305b25u ? 35u : (a0) == 0x10305b3du ? 36u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (struct o_10305981_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
