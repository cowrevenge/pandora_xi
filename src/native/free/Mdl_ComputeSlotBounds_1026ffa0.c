/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ffa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_ComputeSlotBounds_1026ffa0.h"
#include "M4fTransform_1027ef40.h"
#include "SqBounds_Reset_1028d9c0.h"

uint32_t Mdl_ComputeSlotBounds(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, struct o_1026ffa0_8 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    uint32_t l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct x_YmMcb l_20;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d12;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_30 = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_1026ffd6;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            loc_30 = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_1026ffdf;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            in_ebp = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_1026ffed;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10270002;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10270038;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10270048;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027004d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10270060;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10270066;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027006c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10270074;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ffa0_19 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10270075;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = arg2;
    {
        pnx_callee_eax = (*out_eax);
        (SqBounds_Reset((struct o_1028d9c0_0 *)arg2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    if ((*(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(172, 212))) != 0)
    {
        ebx = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(172, 212));
        goto L_1026ffdf;
    }
    eax = (uint32_t)arg_0x4 * 0x15u;
E_1026ffd6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return 0xffffffffu;
L_1026ffdf:;
E_1026ffdf:;
    l_30.f_0 = in_ebp;
    if (((int32_t)((struct o_1026ffa0_v97 *)ebx)->f_58) <= 0)
    {
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_ebp;
    }
    else
    {
    E_1026ffed:;
        l_34.f_0 = in_edi;
        t1 = (uint32_t)(((uintptr_t)(&l_20) - arg2) / XI_BY(1, 8) * XI_BY(1, 4));
        arg_0x4 = t1;
        t2 = (uint32_t)(((uintptr_t)(&l_10) - arg2) / XI_BY(1, 8) * XI_BY(1, 4));
        l_24.f_0 = t2;
        ebp = 0u;
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_ebp;
        loc_34 = in_edi;
        loc_24 = t2;
    L_10270002:;
    E_10270002:;
        t3 = ((struct o_1026ffa0_v113 *)ebx)->f_4c[(int32_t)((uint32_t)ebp)] + 0x14u;
        l_38.f_0 = t3;
        t4 = ((struct o_1026ffa0_v113 *)ebx)->f_50[(int32_t)((uint32_t)ebp)];
        l_3c.f_0 = t4;
        l_40.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        *out_edx = t3;
        t5 = ((struct o_1026ffa0_v113 *)ebx)->f_4c[(int32_t)((uint32_t)ebp)];
        t6 = M4fTransform((struct o_10003890_v392 *)(&l_20), (struct o_1016c160_1 *)t4, (struct o_10003890_v392 *)t3, pnx_st, pnx_top, pnx_fcw);
        t7 = (*out_edx);
        l_44 = (uint32_t)(t5 + 0x20u);
        l_48.f_0 = t4;
        l_4c.f_0 = (uintptr_t)(&l_10);
        t8 = M4fTransform((struct o_10003890_v392 *)(&l_10), (struct o_1016c160_1 *)t4, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t5 + 32), pnx_st, pnx_top, pnx_fcw);
        eax = t8;
        ecx = arg2;
        esi = 3u;
    L_10270038:;
    E_10270038:;
        d9 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((float *)ecx) + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(1, 5))));
        if (!(d9 < ((double)(*((float *)ecx)))))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)(*((float *)ecx)), (*pnx_top), 0u, in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)(*((float *)ecx)), (*pnx_top), 0u, in_fswx));
            edx = arg_0x4;
        E_10270048:;
            t10 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uintptr_t *)ecx) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
            *((uintptr_t *)ecx) = t10;
        }
    E_1027004d:;
        d11 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1026ffa0_v141 *)ecx) + ((int32_t)((uint32_t)l_24.f_0)) * XI_BY(1, 5))));
        d12 = (double)((struct o_1026ffa0_v141 *)ecx)->f_c;
        if ((xi_fsw(d11, d12, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d11, d12, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            edx = l_24.f_0;
        E_10270060:;
            t13 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10156a60_0 *)ecx) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
            ((struct o_10156a60_0 *)ecx)->f_c = t13;
            eax = t13;
        }
    E_10270066:;
        if (esi != 1u)
        {
            ecx = (uint32_t)ecx + 4u;
            esi = esi - 1u;
            goto L_10270038;
        }
    E_1027006c:;
        if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)((struct o_1026ffa0_v113 *)ebx)->f_58))
        {
            ebp = ((uint32_t)ebp) + 1u;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            goto L_10270002;
        }
    E_10270074:;
        edi = l_34.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
E_10270075:;
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = loc_30;
    return 0u;
}

#undef l_10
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_ComputeSlotBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) Mdl_ComputeSlotBounds(((a0) == 0x1026ffd6u ? 1u : (a0) == 0x1026ffdfu ? 2u : (a0) == 0x1026ffedu ? 3u : (a0) == 0x10270002u ? 4u : (a0) == 0x10270038u ? 5u : (a0) == 0x10270048u ? 6u : (a0) == 0x1027004du ? 7u : (a0) == 0x10270060u ? 8u : (a0) == 0x10270066u ? 9u : (a0) == 0x1027006cu ? 10u : (a0) == 0x10270074u ? 11u : (a0) == 0x10270075u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1026ffa0_8 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
