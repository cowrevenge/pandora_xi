/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a35b0 */
#define XI_TYPED
#include "Sqgx_do_M4fTranspose_102a35b0.h"
#include "M4fInverse_1027f100.h"
#include "M4fTranspose_1027f090.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "SqMat44_Multiply_10280160.h"

uintptr_t Sqgx_do_M4fTranspose(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, struct o_10003710_t3 *machine_ebx, struct o_10003640_1 *machine_edi, void *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, struct o_10003710_t3 *arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-420)))
#define l_194 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-400)))
#define l_180 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-384)))
#define l_140 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#define l_c0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_n22748 l_1a4;
    struct o_10005a40_v6146 l_194;
    struct o_n22748 l_190;
    struct x_YmMcb l_180;
    struct x_YmMcb l_140;
    struct x_YmMcb l_100;
    struct x_YmMcb l_c0;
    struct x_YmMcb l_80;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_194;
    uintptr_t loc_1a8;
    uintptr_t loc_1ac;
    uintptr_t loc_1b0;
    uintptr_t loc_1b4;
    uintptr_t t1;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a35ce;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a35e5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a35ff;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a3614;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a362e;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a364b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102a365d;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1b4 = l_1b4.f_0;
            loc_1b0 = l_1b0.f_0;
            loc_1ac = l_1ac.f_0;
            loc_1a8 = l_1a8.f_0;
            loc_194 = l_194.f_0;
            goto E_102a3681;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a36d3;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a3768;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1b4 = l_1b4.f_0;
            loc_1ac = l_1ac.f_0;
            goto E_102a376c;
        default:
            break;
    }
    t1 = g_1099d200 + 0x188u;
    l_1a8.f_0 = t1;
    l_1ac.f_0 = (uintptr_t)(&l_100);
    *out_ecx = (uintptr_t)(&l_100);
    M4fTranspose((struct o_10003890_v407 *)(&l_100), (struct o_10003890_v407 *)t1);
    t2 = (*out_ecx);
    ecx = t2;
E_102a35ce:;
    t3 = g_1099d200 + 0x1c8u;
    l_1b0.f_0 = t3;
    l_1b4.f_0 = (uintptr_t)(&l_180);
    *out_eax = (uintptr_t)(&l_180);
    t4 = M4fTranspose((struct o_10003890_v407 *)(&l_180), (struct o_10003890_v407 *)t3);
    eax = t4;
E_102a35e5:;
    t5 = g_1099d200 + 0x2ecu;
    l_1b8.f_0 = t5;
    l_1bc.f_0 = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_c0);
    M4fTranspose((struct o_10003890_v407 *)(&l_c0), (struct o_10003890_v407 *)t5);
    t6 = (*out_edx);
    edx = t6;
E_102a35ff:;
    l_1c0.f_0 = (uintptr_t)(&l_100);
    l_1c4.f_0 = (uintptr_t)(&l_80);
    (XI_AT(-456) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_80), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (uintptr_t)(&l_100), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
E_102a3614:;
    l_1c8.f_0 = (uintptr_t)(&l_180);
    l_1cc.f_0 = (uintptr_t)(&l_80);
    l_1d0.f_0 = (uintptr_t)(&l_140);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_140), (struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)(&l_180), pnx_st, pnx_top, pnx_fcw);
E_102a362e:;
    l_1d4.f_0 = (uintptr_t)(&l_140);
    l_1d8.f_0 = (uintptr_t)(&l_c0);
    l_1dc.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_140);
    t7 = SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)(&l_c0), (struct o_10027e90_1 *)(&l_140), pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102a364b:;
    if (((int32_t)arg_0x4) <= 0)
    {
        ebx = in_ebx;
        ebp = (uint32_t)in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ecx = arg_0x4;
    E_102a365d:;
        l_1a8.f_0 = in_ebx;
        l_1ac.f_0 = in_ebp;
        l_1b0.f_0 = in_esi;
        l_1b4.f_0 = in_edi;
        t9 = arg_0x8;
        l_194.f_0 = ecx;
        ebx = (uintptr_t)arg_0x10;
        ebp = (uint32_t)t9 - arg_0xc;
        esi = arg_0xc + 4u;
        edi = t9;
        loc_1ac = in_ebp;
        loc_1b4 = in_edi;
        loc_1a8 = in_ebx;
        loc_1b0 = in_esi;
        loc_194 = ecx;
    L_102a3681:;
    E_102a3681:;
        d10 = xi_fr(pnx_fcw, ((double)((struct o_102a35b0_v120 *)esi)[-1].f_0_4) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_9cc));
        l_1b8.f_0 = (uintptr_t)(&l_190);
        d11 = xi_fr(pnx_fcw, ((double)((struct o_100a23a0_6 *)edi)->f_0) - d10);
        l_190.f_0 = (float)((float)((double)((float)d11)));
        d12 = xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102a35b0_v120 *)esi)->a_0_1[(int32_t)((uint32_t)ebp)])) - xi_fr(pnx_fcw, ((double)((struct o_102a35b0_v120 *)esi)->f_0_4) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_9cc)));
        *((float *)&l_190.a_4[0]) = (float)((float)((double)((float)d12)));
        d13 = xi_fr(pnx_fcw, ((double)((struct o_102a35b0_v120 *)esi)[1].f_0_4) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_9cc));
        l_1bc.f_0 = (uintptr_t)(&l_40);
        l_1c0.f_0 = (uintptr_t)(&l_1a4);
        d14 = xi_fr(pnx_fcw, ((double)((struct o_100a23a0_6 *)edi)->f_8) - d13);
        *(&l_190.a_4[2]) = 0x3f800000u;
        *((float *)&l_190.a_4[1]) = (float)((float)((double)((float)d14)));
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_1a4), (struct o_10027e90_1 *)(&l_40), (struct o_1005ed30_2 *)(&l_190), pnx_st, pnx_top, pnx_fcw);
    E_102a36d3:;
        t15 = (uint32_t)l_194.f_0 - 1u;
        t16 = l_194.f_0;
        d17 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)(*((float *)&l_1a4.a_4[2]))));
        l_194.f_0 = t15;
        d18 = xi_fr(pnx_fcw, d17 * ((double)(*((float *)&l_1a4.a_4[0]))));
        d19 = xi_fr(pnx_fcw, ((double)l_1a4.f_0) * d17);
        *((float *)&l_1a4.a_4[0]) = (float)((float)((double)((float)d18)));
        d20 = xi_fr(pnx_fcw, d17 * ((double)(*((float *)&l_1a4.a_4[1]))));
        *((float *)&l_1a4.a_4[1]) = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, d17 * ((double)(*((float *)&l_1a4.a_4[2]))));
        *((float *)&l_1a4.a_4[2]) = (float)((float)((double)((float)d21)));
        d22 = xi_fr(pnx_fcw, ((double)((float)d20)) * g_1032ab90);
        d23 = xi_fr(pnx_fcw, ((double)((float)d18)) * g_1032ab90);
        d24 = xi_fr(pnx_fcw, d19 * g_1032ab90);
        *((float *)&l_1a4.a_4[1]) = (float)((float)((double)((float)d22)));
        d25 = xi_fr(pnx_fcw, d24 + g_1032ab90);
        l_1a4.f_0 = (float)((float)((double)((float)d25)));
        d26 = xi_fr(pnx_fcw, d23 + g_1032ab90);
        ((struct o_102a35b0_v128 *)ebx)->f_0 = (uint32_t)cow_f2bits((double)((float)d25));
        *((float *)&l_1a4.a_4[0]) = (float)((float)((double)((float)d26)));
        d27 = xi_fr(pnx_fcw, ((double)(*((float *)&l_1a4.a_4[1]))) + g_1032ab90);
        *((float *)&l_1a4.a_4[1]) = (float)((float)((double)((float)d27)));
        ((struct o_102a35b0_v128 *)ebx)->f_4 = (float)((float)d26);
        if (t16 != 1u)
        {
            ebx = (uintptr_t)((((struct o_102a35b0_v128 *)ebx) + (1)));
            esi = (uint32_t)esi + 0xcu;
            edi = (uint32_t)edi + 0xcu;
            loc_1ac = l_1ac.f_0;
            loc_1b4 = l_1b4.f_0;
            loc_1a8 = l_1a8.f_0;
            loc_1b0 = l_1b0.f_0;
            loc_194 = l_194.f_0;
            goto L_102a3681;
        }
        eax = t15;
        edx = cow_f2bits((double)((float)d25));
    E_102a3768:;
        ebx = l_1a8.f_0;
        ebp = l_1ac.f_0;
        esi = l_1b0.f_0;
        edi = l_1b4.f_0;
    }
E_102a376c:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef l_100
#undef l_140
#undef l_180
#undef l_190
#undef l_194
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_40
#undef l_80
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_M4fTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a9) Sqgx_do_M4fTranspose(((a0) == 0x102a35ceu ? 1u : (a0) == 0x102a35e5u ? 2u : (a0) == 0x102a35ffu ? 3u : (a0) == 0x102a3614u ? 4u : (a0) == 0x102a362eu ? 5u : (a0) == 0x102a364bu ? 6u : (a0) == 0x102a365du ? 7u : (a0) == 0x102a3681u ? 8u : (a0) == 0x102a36d3u ? 9u : (a0) == 0x102a3768u ? 10u : (a0) == 0x102a376cu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10003710_t3 *)(uintptr_t)(a6), (struct o_10003640_1 *)(uintptr_t)(a7), (void *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_10003710_t3 *)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
