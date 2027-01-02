/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102807a0 */
#define XI_TYPED
#include "M4fRotateInOrder_102807a0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void M4fRotateInOrder(uint32_t pnx_entry, void *self, uint32_t arg5, uint32_t arg7, uintptr_t arg8, struct o_1027edd0_0 *arg1, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102807ae;
        case 2:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102807b5;
        case 3:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280864;
        case 4:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280917;
        case 5:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102809c2;
        case 6:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280a7b;
        case 7:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280b34;
        case 8:
            in_esi = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_esi = l_4.f_0;
            goto E_10280bdd;
        case 9:
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_4.f_0;
            goto E_10280bdf;
        case 10:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280be5;
        case 11:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280bf2;
        case 12:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10280c1f;
        default:
            break;
    }
    if ((uint32_t)arg8 > 5u)
    {
        goto L_10280c1f;
    }
E_102807ae:;
    switch ((uint32_t)arg8)
    {
        case 0:
            goto L_102807b5;
        case 1:
            goto L_10280864;
        case 2:
            goto L_10280917;
        case 3:
            goto L_102809c2;
        case 4:
            goto L_10280a7b;
        case 5:
            goto L_10280b34;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102807b5:;
E_102807b5:;
    d57 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d57);
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)))) - xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg7))));
    d59 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    arg1->f_4 = (float)((float)d58);
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)))) + xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg7))));
    d61 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    arg1->f_8 = (float)((float)d60);
    d62 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32(arg7)));
    arg1->f_c = 0u;
    arg1->f_10 = (float)((float)d62);
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)xi_as_f32(arg7))) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18)));
    arg1->f_14 = (float)((float)d63);
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * ((double)xi_as_f32(arg7))) - xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x18)));
    arg1->f_18 = (float)((float)d64);
    d65 = (double)xi_as_f32(arg5);
    arg1->f_1c = 0u;
    arg1->f_20 = (float)((float)(-d65));
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
L_10280bdf:;
E_10280bdf:;
    arg1->f_24 = (float)((float)x0);
L_10280be5:;
E_10280be5:;
    d66 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    arg1->f_28 = (float)((float)d66);
L_10280bf2:;
E_10280bf2:;
    arg1->f_2c = 0u;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_3c = 0x3f800000u;
    *out_esi = in_esi;
    return;
L_10280864:;
E_10280864:;
    d44 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d44);
    d45 = (double)xi_as_f32(arg7);
    arg1->f_4 = (float)((float)(-d45));
    d46 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)arg_0x18));
    arg1->f_8 = (float)((float)d46);
    d47 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    d48 = xi_fr(pnx_fcw, d47 * ((double)xi_as_f32(arg7)));
    d49 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    arg1->f_c = 0u;
    arg1->f_10 = (float)((float)xi_fr(pnx_fcw, d48 + d49));
    d50 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_14 = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * ((double)xi_as_f32(arg7))) - xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10)));
    d53 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
    arg1->f_18 = (float)((float)d52);
    arg1->f_1c = 0u;
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * ((double)xi_as_f32(arg7))) - d51);
    arg1->f_20 = (float)((float)d54);
    d55 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x18));
    arg1->f_24 = (float)((float)d55);
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)xi_as_f32(arg7))) + d47);
    arg1->f_28 = (float)((float)d56);
    goto L_10280bf2;
L_10280917:;
E_10280917:;
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg7)) * xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)))) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18)));
    d35 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    arg1->f_0 = (float)((float)d34);
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * ((double)arg_0x18)) - xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32(arg7))));
    arg1->f_4 = (float)((float)d36);
    d37 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    arg1->f_8 = (float)((float)d37);
    d38 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg7)));
    arg1->f_c = 0u;
    arg1->f_10 = (float)((float)d38);
    d39 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_14 = (float)((float)d39);
    d40 = (double)xi_as_f32(arg3);
    arg1->f_18 = (float)((float)(-d40));
    d41 = (double)xi_as_f32(arg7);
    d42 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
    arg1->f_1c = 0u;
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * d42) - xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)arg_0x18)));
    arg1->f_20 = (float)((float)d43);
    x1 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)xi_as_f32(arg7)));
    x0 = xi_fr(pnx_fcw, d42 * ((double)arg_0x18));
L_10280bdd:;
E_10280bdd:;
    x0 = xi_fr(pnx_fcw, x0 + x1);
    goto L_10280bdf;
L_102809c2:;
E_102809c2:;
    d22 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d22);
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5))) - xi_fr(pnx_fcw, ((double)xi_as_f32(arg7)) * xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10))));
    d24 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    d25 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    arg1->f_4 = (float)((float)d23);
    d26 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * ((double)xi_as_f32(arg7))) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5))));
    d28 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    arg1->f_8 = (float)((float)d27);
    d29 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_c = 0u;
    *(uint32_t *)&arg1->f_10 = arg7;
    arg1->f_14 = (float)((float)d29);
    d30 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x18));
    arg1->f_18 = (float)((float)(-d30));
    d31 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)arg_0x18));
    arg1->f_1c = 0u;
    arg1->f_20 = (float)((float)(-d31));
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 * ((double)xi_as_f32(arg7))) + d26);
    arg1->f_24 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, d24 - xi_fr(pnx_fcw, d25 * ((double)xi_as_f32(arg7))));
    arg1->f_28 = (float)((float)d33);
    goto L_10280bf2;
L_10280a7b:;
E_10280a7b:;
    d12 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18)) - xi_fr(pnx_fcw, d12 * ((double)xi_as_f32(arg7))));
    arg1->f_0 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg7)));
    arg1->f_4 = (float)((float)(-d14));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg7)) * xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10))) + xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)arg_0x18)));
    d16 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
    arg1->f_8 = (float)((float)d15);
    d17 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32(arg7)));
    d18 = xi_fr(pnx_fcw, d12 * ((double)arg_0x18));
    arg1->f_c = 0u;
    arg1->f_10 = (float)((float)xi_fr(pnx_fcw, d18 + d17));
    d19 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_14 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg5)) * ((double)xi_as_f32(arg7))) - xi_fr(pnx_fcw, d16 * ((double)arg_0x18)));
    arg1->f_18 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    arg1->f_1c = 0u;
    arg1->f_20 = (float)((float)(-d21));
    *(uint32_t *)&arg1->f_24 = arg3;
    goto L_10280be5;
L_10280b34:;
E_10280b34:;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32(arg7)));
    arg1->f_4 = (float)((float)(-d3));
    d4 = (double)arg_0x18;
    d5 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg5)));
    *(uint32_t *)&arg1->f_8 = arg5;
    arg1->f_c = 0u;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d5) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg7))));
    arg1->f_10 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18)) - xi_fr(pnx_fcw, d5 * ((double)xi_as_f32(arg7))));
    arg1->f_14 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x10));
    arg1->f_18 = (float)((float)(-d8));
    d9 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32(arg5)));
    d10 = xi_fr(pnx_fcw, d9 * ((double)arg_0x18));
    d11 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)xi_as_f32(arg7)));
    arg1->f_1c = 0u;
    arg1->f_20 = (float)((float)xi_fr(pnx_fcw, d11 - d10));
    x1 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) * ((double)arg_0x18));
    x0 = xi_fr(pnx_fcw, d9 * ((double)xi_as_f32(arg7)));
    goto L_10280bdd;
L_10280c1f:;
E_10280c1f:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b475c);
        t67 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    {
        l_14.f_0 = arg8;
        sq_debug_printf(-28, (uintptr_t)(&g_103b47bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b47bc));
    }
    *out_esi = in_esi;
    return;
}

#undef sq_debug_printf
#undef l_14
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fRotateInOrder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a10) M4fRotateInOrder(((a0) == 0x102807aeu ? 1u : (a0) == 0x102807b5u ? 2u : (a0) == 0x10280864u ? 3u : (a0) == 0x10280917u ? 4u : (a0) == 0x102809c2u ? 5u : (a0) == 0x10280a7bu ? 6u : (a0) == 0x10280b34u ? 7u : (a0) == 0x10280bddu ? 8u : (a0) == 0x10280bdfu ? 9u : (a0) == 0x10280be5u ? 10u : (a0) == 0x10280bf2u ? 11u : (a0) == 0x10280c1fu ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1027edd0_0 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
