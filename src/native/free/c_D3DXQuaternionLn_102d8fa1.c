/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8fa1 */
#define XI_TYPED
#include "c_D3DXQuaternionLn_102d8fa1.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXQuaternionLn(uint32_t pnx_entry, void *self, struct o_10026ef0_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10003710_v59 *machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    float l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102d8fb9;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d8fc1;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102d8fdc;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102d8fe6;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102d9002;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d9005;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d9015;
        default:
            break;
    }
E_102d8fa1:;
    l_4.f_0 = in_ebp;
    *(uint32_t *)&l_8 = (uint32_t)(uintptr_t)self;
    l_c.f_0 = in_esi;
    d1 = (double)((struct o_102d8fa1_10 *)arg_0x8)->f_c;
    if (!(d1 < ((double)g_1032961c)))
    {
        esi = (uintptr_t)((struct o_102d8fa1_10 *)arg_0x8);
        goto L_102d9002;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    esi = (uintptr_t)((struct o_102d8fa1_10 *)arg_0x8);
E_102d8fb9:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d2 = (double)((struct o_1002b6e0_3 *)esi)->f_c;
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = XI_CALL_AT(-4, (uintptr_t)c_10313820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_esi, (uintptr_t)self);
    t4 = ((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = t5;
    x0 = d6;
E_102d8fc1:;
    arg_0x8 = (float)((float)x0);
    *(uint32_t *)&l_10 = (uint32_t)ecx;
    *(uint32_t *)&l_14 = (uint32_t)ecx;
    d7 = (double)((float)xi_fr(pnx_fcw, sin(x0)));
    l_8 = (float)((float)d7);
    l_10 = (float)((float)((double)((float)0.0)));
    l_14 = (float)((float)((double)((float)d7)));
    *out_edx = edx;
    t8 = WithinEpsilon(cow_f2bits((double)((float)d7)), cow_f2bits((double)((float)0.0)), cow_f2bits((double)((float)d7)), cow_f2bits((double)((float)0.0)), pnx_st, pnx_top, 0u);
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
E_102d8fdc:;
    if (((uint32_t)eax) != 0u)
    {
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
        goto L_102d9005;
    }
E_102d8fe6:;
    d10 = xi_fr(pnx_fcw, ((double)arg_0x8) / ((double)l_8));
    d11 = xi_fr(pnx_fcw, d10 * ((double)((struct o_10003890_v392 *)esi)->f_0));
    arg1->f_0 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, d10 * ((double)((struct o_10003890_v392 *)esi)->f_4));
    arg1->f_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, d10 * ((double)((struct o_10003890_v392 *)esi)->f_8));
    arg1->f_8 = (float)((float)d13);
    loc_4 = l_4.f_0;
    loc_c = l_c.f_0;
L_102d9015:;
E_102d9015:;
    arg1->f_c = (float)((float)0.0);
    *out_esi = loc_c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_102d9002:;
E_102d9002:;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_esi;
L_102d9005:;
E_102d9005:;
    d14 = (double)((struct o_10003890_v392 *)esi)->f_0;
    arg1->f_0 = (float)((float)d14);
    t15 = *(uint32_t *)&((struct o_10003890_v392 *)esi)->f_4;
    *(uint32_t *)&arg1->f_4 = t15;
    t16 = *(uint32_t *)&((struct o_10003890_v392 *)esi)->f_8;
    *(uint32_t *)&arg1->f_8 = t16;
    goto L_102d9015;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionLn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) c_D3DXQuaternionLn(((a0) == 0x102d8fb9u ? 1u : (a0) == 0x102d8fc1u ? 2u : (a0) == 0x102d8fdcu ? 3u : (a0) == 0x102d8fe6u ? 4u : (a0) == 0x102d9002u ? 5u : (a0) == 0x102d9005u ? 6u : (a0) == 0x102d9015u ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10003710_v59 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (a19))))
