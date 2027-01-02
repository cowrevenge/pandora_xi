/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262210 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CEnumMediaTypes_Next_10262210.h"
#include "CMediaType_ctor_1026a150.h"
#include "CMediaType_dtor_1026a140.h"

uintptr_t CEnumMediaTypes_Next(uint32_t pnx_entry, struct o_100013c0_t3 *arg4, struct o_10262210_2 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10262a10_4 *)(uintptr_t)(xi_my + (-156)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-84)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[432];
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_9c (*(struct o_10262a10_4 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_54 (*(struct x_XiDateTime *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(172, 344)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(176, 352)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(180, 360)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10001520_v178 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10262210_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10262210_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            in_ebx = l_a4.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_a4.f_0;
            *out_esi = l_ac.f_0;
            goto E_10262238;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            in_ebx = l_a4.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_a4.f_0;
            *out_esi = l_ac.f_0;
            goto E_10262242;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10262256;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_10262260;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_10262272;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_10262274;
        case 7:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_b0.f_0;
            *out_edi = l_b0.f_0;
            goto E_10262281;
        case 8:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_10262283;
        case 9:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10262288;
        case 10:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10262292;
        case 11:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a0 = l_a0;
            goto E_10262299;
        case 12:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102622c4;
        case 13:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102622e4;
        case 14:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10262338;
        case 15:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1026233a;
        case 16:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10262345;
        case 17:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a0 = l_a0;
            goto E_1026234e;
        case 18:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a0 = l_a0;
            goto E_1026235a;
        case 19:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a0 = l_a0;
            goto E_10262360;
        case 20:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0;
            loc_c = l_c.f_0;
            goto E_10262367;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327abb;
    l_c.f_0 = in_fs_base->f_0;
    t1 = arg_0xc;
    t2 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_a4.f_0 = in_ebx;
    l_a8.f_0 = in_ebp;
    l_ac.f_0 = in_esi;
    if (t1 != 0)
    {
        loc_c = t2;
    E_10262242:;
        *out_eax = (uintptr_t)(*arg1->f_8);
        *out_edx = in_edx;
        t3 = *arg1->f_8;
        t4 = XI_CALL_AT(-172, (uintptr_t)t3->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_8, (uintptr_t)0u, 0u);
        t5 = (uint32_t)(*out_edx);
        if (t4 == arg1->f_c)
        {
            edx = t5;
        E_10262260:;
            if (arg4 == 0)
            {
                goto L_10262283;
            }
        E_10262272:;
            arg4->f_0 = 0u;
        L_10262274:;
        E_10262274:;
            l_b0.f_0 = in_edi;
            l_a0 = 0u;
            if (arg2 == 0u)
            {
                ebp = arg2;
                loc_b0 = in_edi;
                loc_a0 = 0u;
            }
            else
            {
            E_10262281:;
                eax = (uintptr_t)arg4;
                ebp = arg2;
                loc_b0 = in_edi;
                loc_a0 = 0u;
            L_10262299:;
            E_10262299:;
                {
                    pnx_callee_eax = (*out_eax);
                    (CMediaType_ctor((struct o_1026a150_0 *)(&l_9c), &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                l_4.f_0 = 0u;
                t6 = arg1->f_4 + 1u;
                t7 = arg1->f_4;
                arg1->f_4 = t6;
                l_b4.f_0 = (uintptr_t)(&l_9c);
                l_b8.f_0 = t7;
                *out_eax = t7;
                *out_edx = (uintptr_t)(*arg1->f_8);
                t8 = (uintptr_t)arg1->f_8;
                t9 = *arg1->f_8;
                t10 = XI_CALL_AT(-176, (uintptr_t)t9->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)(&l_9c));
                t11 = (uint32_t)(*out_ecx);
                t12 = (*out_edx);
                if (t10 != 0)
                {
                    eax = t10;
                    edx = t12;
                    goto L_1026233a;
                }
                eax = t10;
                ecx = t11;
                edx = t12;
            E_102622c4:;
                l_b4.f_0 = 0x48u;
                *out_eax = eax;
                *out_edx = edx;
                t13 = (struct o_10001520_v178 *)XI_CALL_AT(-176, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x48u);
                t14 = (*out_edx);
                l_4.f_0 = 0xffffffffu;
                *((uintptr_t *)arg_0xc) = (uintptr_t)t13;
                if (t13 == 0)
                {
                    eax = (uintptr_t)t13;
                    edx = t14;
                    goto L_10262345;
                }
                eax = (uintptr_t)t13;
            E_102622e4:;
                t15 = l_a0;
                esi = (uintptr_t)(&l_9c);
                edi = (uintptr_t)(&l_54);
                ecx = 0x12u;
                while (ecx)
                {
                    ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                esi = (uintptr_t)(&l_54);
                edi = (uintptr_t)((struct o_10001520_v178 *)eax);
                ecx = 0x12u;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)((struct o_10004ed0_0 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_58.f_0 = 0u;
                l_5c = 0u;
                *((uintptr_t *)&l_9c.f_3c) = 0u;
                t16 = ((uintptr_t *)arg_0xc) + (1);
                arg_0xc = (uintptr_t)t16;
                l_a0 = (uint32_t)(t15 + 1u);
                *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
                {
                    *out_edx = t15 + 1u;
                    t17 = (XI_AT(-180) CMediaType_dtor(&l_9c, (*out_eax), out_edx));
                }
                t18 = (uint32_t)(*out_edx);
                if (ebp != 1u)
                {
                    eax = t17;
                    edx = t18;
                    ebp = ebp - 1u;
                    goto L_10262292;
                }
                edx = t18;
                ebp = ebp - 1u;
            E_10262338:;
                loc_b0 = l_b0.f_0;
                loc_a0 = l_a0;
            }
        L_1026234e:;
        E_1026234e:;
            if (arg4 == 0)
            {
                edi = loc_b0;
            }
            else
            {
                edi = loc_b0;
            E_1026235a:;
                arg4->f_0 = loc_a0;
                edx = loc_a0;
            }
        E_10262360:;
            eax = ebp != 0u;
            loc_c = l_c.f_0;
            loc_a4 = l_a4.f_0;
            loc_a8 = l_a8.f_0;
            loc_ac = l_ac.f_0;
        }
        else
        {
            edx = t5;
        E_10262256:;
            eax = 0x80040203u;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_a4 = l_a4.f_0;
            loc_a8 = l_a8.f_0;
            loc_ac = l_ac.f_0;
        }
    }
    else
    {
        loc_c = t2;
    E_10262238:;
        eax = 0x80004003u;
        edx = in_edx;
        edi = in_edi;
        loc_a4 = in_ebx;
        loc_a8 = in_ebp;
        loc_ac = in_esi;
    }
L_10262367:;
E_10262367:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = loc_a4;
    *out_esi = loc_ac;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_a8;
    *out_edx = edx;
    return eax;
L_10262283:;
E_10262283:;
    if (arg2 <= 1u)
    {
        goto L_10262274;
    }
E_10262288:;
    eax = 0x80070057u;
    edi = in_edi;
    loc_c = l_c.f_0;
    loc_a4 = l_a4.f_0;
    loc_a8 = l_a8.f_0;
    loc_ac = l_ac.f_0;
    goto L_10262367;
L_10262292:;
E_10262292:;
    loc_b0 = l_b0.f_0;
    loc_a0 = l_a0;
    goto L_10262299;
L_1026233a:;
E_1026233a:;
    l_4.f_0 = 0xffffffffu;
L_10262345:;
E_10262345:;
    {
        *out_edx = edx;
        (XI_AT(-180) CMediaType_dtor(&l_9c, (*out_eax), out_edx));
    }
    t19 = (*out_edx);
    edx = t19;
    loc_b0 = l_b0.f_0;
    loc_a0 = l_a0;
    goto L_1026234e;
    return 0u;
}

#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_Next(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) CEnumMediaTypes_Next(((a0) == 0x10262238u ? 1u : (a0) == 0x10262242u ? 2u : (a0) == 0x10262256u ? 3u : (a0) == 0x10262260u ? 4u : (a0) == 0x10262272u ? 5u : (a0) == 0x10262274u ? 6u : (a0) == 0x10262281u ? 7u : (a0) == 0x10262283u ? 8u : (a0) == 0x10262288u ? 9u : (a0) == 0x10262292u ? 10u : (a0) == 0x10262299u ? 11u : (a0) == 0x102622c4u ? 12u : (a0) == 0x102622e4u ? 13u : (a0) == 0x10262338u ? 14u : (a0) == 0x1026233au ? 15u : (a0) == 0x10262345u ? 16u : (a0) == 0x1026234eu ? 17u : (a0) == 0x1026235au ? 18u : (a0) == 0x10262360u ? 19u : (a0) == 0x10262367u ? 20u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10262210_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_10005a40_v6732 *)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
