/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fb70 */
#define XI_TYPED
#include "CRendererInputPin_Receive_1025fb70.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"
#include "CBaseRenderer_NotifyEndOfStream_1025f4b0.h"

uintptr_t CRendererInputPin_Receive(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, struct o_1025fb70_8 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_1025fb70_v179 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10052ac0_0 *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_1025fb70_t3 *t3;
    struct o_1025fb70_11 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025fb9d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025fba7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbb8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbca;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbd1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbdb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbe2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fbec;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc00;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc0f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc16;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc1b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc22;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1025fc26;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1025fc2d;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327840;
    l_c.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = arg_0x8;
    l_20.f_0 = t1;
    *out_eax = (uintptr_t)((struct o_1025fb70_11 *)arg_0x4)->f_40->f_0;
    *out_edx = t1;
    t2 = ((struct o_1025fb70_11 *)arg_0x4)->f_40->f_0;
    t3 = ((struct o_1025fb70_11 *)arg_0x4)->f_40;
    t4 = ((struct o_1025fb70_11 *)arg_0x4);
    t5 = XI_CALL_AT(-28, (uintptr_t)t2->f_9c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t6 = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    edi = (uintptr_t)t4;
E_1025fb9d:;
    if (((int32_t)eax) >= 0)
    {
        ebx = eax;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        ebx = eax;
    E_1025fba7:;
        t8 = (uint32_t)((struct o_1025fb70_v133 *)edi)->f_40 + 0x7cu;
        l_20.f_0 = t8;
        arg_0x4 = t8;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8);
        t9 = (uint32_t)(*out_edx);
        edx = t9;
        ebp = t8;
    E_1025fbb8:;
        l_4.f_0_4 = 0u;
        if (((struct o_n23308 *)((uintptr_t *)edi)[-28])->a_0[0].f_14 == 0)
        {
            eax = ((uintptr_t *)edi)[-28];
            ecx = ((struct o_n23308 *)((uintptr_t *)edi)[-28])->a_0[0].f_14;
        }
        else
        {
            eax = ((uintptr_t *)edi)[-28];
            ecx = ((struct o_n23308 *)((uintptr_t *)edi)[-28])->a_0[0].f_14;
        E_1025fbca:;
            if (((struct o_1025fb70_v146 *)edi)->f_9 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1025fb70_v146 *)edi)->f_9;
            }
            else
            {
            E_1025fbd1:;
                if (((struct o_1025fb70_v149 *)edi)->f_40->f_60 != 0)
                {
                    eax = ((struct o_1025fb70_v149 *)edi)->f_40->f_60;
                    ecx = (uintptr_t)((struct o_1025fb70_v149 *)edi)->f_40;
                }
                else
                {
                    eax = ((struct o_1025fb70_v149 *)edi)->f_40->f_60;
                    ecx = (uintptr_t)((struct o_1025fb70_v149 *)edi)->f_40;
                E_1025fbdb:;
                    if (((uint8_t *)edi)[-116] != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)edi)[-116];
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)edi)[-116];
                    E_1025fbe2:;
                        l_20.f_0 = 0u;
                        l_24.f_0 = ebx;
                        l_28.f_0 = 3u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t10 = (XI_AT(-44) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)((struct o_1025f700_0 *)ecx), 3u, ebx, 0u, &pnx_callee_eax));
                        t11 = (uintptr_t)((struct o_1025fb70_16 *)(*out_ecx));
                        t12 = (uint32_t)(*out_edx);
                        eax = t10;
                        ecx = t11;
                        edx = t12;
                    E_1025fbec:;
                        t13 = (uint32_t)((struct o_1025fb70_v133 *)edi)->f_40 + 0x94u;
                        l_20.f_0 = t13;
                        arg_0x8 = t13;
                        *out_edx = edx;
                        XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t13);
                        t14 = (uint32_t)(*out_edx);
                        edx = t14;
                        esi = t13;
                    E_1025fc00:;
                        t15 = ((struct o_1025fb70_v149 *)edi)->f_40;
                        l_4.f_0_1 = (uint8_t)1u;
                        if (t15->f_64 == 0)
                        {
                            eax = t15->f_64;
                            ecx = (uintptr_t)t15;
                        }
                        else
                        {
                            ecx = (uintptr_t)t15;
                        E_1025fc0f:;
                            if (((struct o_1025fb70_v183 *)ecx)->f_74 != 0)
                            {
                                eax = ((struct o_1025fb70_v183 *)ecx)->f_74;
                            }
                            else
                            {
                                eax = ((struct o_1025fb70_v183 *)ecx)->f_74;
                            E_1025fc16:;
                                *out_eax = eax;
                                t16 = (XI_AT(-32) CBaseRenderer_NotifyEndOfStream((struct o_1025f4b0_0 *)((struct o_1025fb70_16 *)ecx), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), in_fs_base, out_ecx, out_edx));
                                t17 = (*out_ecx);
                                t18 = (uint32_t)(*out_edx);
                                eax = t16;
                                ecx = t17;
                                edx = t18;
                            }
                        }
                    E_1025fc1b:;
                        l_20.f_0 = esi;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t19 = XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
                        t20 = (*out_ecx);
                        t21 = (uint32_t)(*out_edx);
                        eax = t19;
                        ecx = t20;
                        edx = t21;
                    E_1025fc22:;
                        ((uint8_t *)edi)[-116] = (uint8_t)1u;
                    }
                }
            }
        }
    E_1025fc26:;
        l_20.f_0 = ebp;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
        t22 = (uint32_t)(*out_edx);
        edx = t22;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1025fc2d:;
    t23 = l_c.f_0;
    in_fs_base->f_0 = t23;
    *out_ebx = l_10.f_0;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_Receive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CRendererInputPin_Receive(((a0) == 0x1025fb9du ? 1u : (a0) == 0x1025fba7u ? 2u : (a0) == 0x1025fbb8u ? 3u : (a0) == 0x1025fbcau ? 4u : (a0) == 0x1025fbd1u ? 5u : (a0) == 0x1025fbdbu ? 6u : (a0) == 0x1025fbe2u ? 7u : (a0) == 0x1025fbecu ? 8u : (a0) == 0x1025fc00u ? 9u : (a0) == 0x1025fc0fu ? 10u : (a0) == 0x1025fc16u ? 11u : (a0) == 0x1025fc1bu ? 12u : (a0) == 0x1025fc22u ? 13u : (a0) == 0x1025fc26u ? 14u : (a0) == 0x1025fc2du ? 15u : 0u), (a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (a6), (a7), (struct o_1025fb70_8 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
