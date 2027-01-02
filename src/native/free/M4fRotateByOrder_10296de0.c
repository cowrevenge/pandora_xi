/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296de0 */
#define XI_TYPED
#include "M4fRotateByOrder_10296de0.h"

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
void M4fRotateByOrder(void *self, uintptr_t arg5, uintptr_t arg7, uintptr_t arg8, struct o_10296de0_4 *arg1, uintptr_t arg3, uintptr_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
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
    double d67;
    double d68;
    double d69;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    if ((uint32_t)arg8 > 5u)
    {
        goto L_102971cf;
    }
    switch ((uint32_t)arg8)
    {
        case 0:
            goto L_10296df4;
        case 1:
            goto L_10296e9c;
        case 2:
            goto L_10296f35;
        case 3:
            goto L_10296fdb;
        case 4:
            goto L_10297079;
        case 5:
            goto L_10297125;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10296df4:;
    d59 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d59);
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)))) - xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg7))));
    d61 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_4 = (float)((float)d60);
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x18) * xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)))) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg7))));
    d63 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_8 = (float)((float)d62);
    d64 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32((uint32_t)arg7)));
    arg1->f_c = (float)((float)d64);
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * ((double)xi_as_f32((uint32_t)arg7))) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18)));
    arg1->f_10 = (float)((float)d65);
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * ((double)xi_as_f32((uint32_t)arg7))) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x18)));
    arg1->f_14 = (float)((float)d66);
    d67 = (double)xi_as_f32((uint32_t)arg5);
    arg1->f_18 = (float)((float)(-d67));
    d68 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    arg1->f_1c = (float)((float)d68);
    d69 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    arg1->f_20 = (float)((float)d69);
    return;
L_10296e9c:;
    d46 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d46);
    d47 = (double)xi_as_f32((uint32_t)arg7);
    arg1->f_4 = (float)((float)(-d47));
    d48 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)arg_0x18));
    arg1->f_8 = (float)((float)d48);
    d49 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)xi_as_f32((uint32_t)arg7))) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5))));
    d51 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_c = (float)((float)d50);
    d52 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_10 = (float)((float)d52);
    d53 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * ((double)xi_as_f32((uint32_t)arg7))) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10)));
    d55 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    arg1->f_14 = (float)((float)d54);
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * ((double)xi_as_f32((uint32_t)arg7))) - d53);
    arg1->f_18 = (float)((float)d56);
    d57 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x18));
    arg1->f_1c = (float)((float)d57);
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * ((double)xi_as_f32((uint32_t)arg7))) + d49);
    arg1->f_20 = (float)((float)d58);
    return;
L_10296f35:;
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg7)) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)))) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18)));
    d36 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_0 = (float)((float)d35);
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d36 * ((double)arg_0x18)) - xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_4 = (float)((float)d37);
    d38 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_8 = (float)((float)d38);
    d39 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg7)));
    arg1->f_c = (float)((float)d39);
    d40 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_10 = (float)((float)d40);
    d41 = (double)xi_as_f32((uint32_t)arg3);
    arg1->f_14 = (float)((float)(-d41));
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg7)) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10))) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)arg_0x18)));
    d43 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    arg1->f_18 = (float)((float)d42);
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * ((double)arg_0x18)) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_1c = (float)((float)d44);
    d45 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    arg1->f_20 = (float)((float)d45);
    return;
L_10296fdb:;
    d23 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5))) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg7)) * xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10))));
    d25 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    d26 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_4 = (float)((float)d24);
    d27 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 * ((double)xi_as_f32((uint32_t)arg7))) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5))));
    d29 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_8 = (float)((float)d28);
    d30 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    *(uint32_t *)&arg1->f_c = (uint32_t)arg7;
    arg1->f_10 = (float)((float)d30);
    d31 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x18));
    arg1->f_14 = (float)((float)(-d31));
    d32 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)arg_0x18));
    arg1->f_18 = (float)((float)(-d32));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * ((double)xi_as_f32((uint32_t)arg7))) + d27);
    arg1->f_1c = (float)((float)d33);
    d34 = xi_fr(pnx_fcw, d25 - xi_fr(pnx_fcw, d26 * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_20 = (float)((float)d34);
    return;
L_10297079:;
    d13 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18)) - xi_fr(pnx_fcw, d13 * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_0 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg7)));
    arg1->f_4 = (float)((float)(-d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg7)) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10))) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)arg_0x18)));
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    arg1->f_8 = (float)((float)d16);
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)arg_0x18)) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_c = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18));
    arg1->f_10 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)xi_as_f32((uint32_t)arg7))) - xi_fr(pnx_fcw, d17 * ((double)arg_0x18)));
    arg1->f_14 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    arg1->f_18 = (float)((float)(-d21));
    d22 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    *(uint32_t *)&arg1->f_1c = (uint32_t)arg3;
    arg1->f_20 = (float)((float)d22);
    return;
L_10297125:;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg_0x18));
    arg1->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)xi_as_f32((uint32_t)arg7)));
    arg1->f_4 = (float)((float)(-d3));
    d4 = (double)arg_0x18;
    d5 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg5)));
    *(uint32_t *)&arg1->f_8 = (uint32_t)arg5;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d5) + xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_c = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x18)) - xi_fr(pnx_fcw, d5 * ((double)xi_as_f32((uint32_t)arg7))));
    arg1->f_10 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x10));
    arg1->f_14 = (float)((float)(-d8));
    d9 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)xi_as_f32((uint32_t)arg5)));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)xi_as_f32((uint32_t)arg7))) - xi_fr(pnx_fcw, d9 * ((double)arg_0x18)));
    arg1->f_18 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)xi_as_f32((uint32_t)arg7))) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)arg_0x18)));
    arg1->f_1c = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg_0x10));
    arg1->f_20 = (float)((float)d12);
    return;
L_102971cf:;
    *out_eax = arg8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103bbbb8);
        t70 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-20, (uintptr_t)(&g_103bbbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbbe8));
    }
    return;
}

#undef sq_debug_printf
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fRotateByOrder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a7) M4fRotateByOrder((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10296de0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
