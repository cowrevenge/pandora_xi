/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf6f0 */
#define XI_TYPED
#include "atrac3_dec_spectrum_102cf6f0.h"
#include "atrac3_dec_get_bit_102cf4a0.h"
#include "atrac3_dec_get_bits_102cf2c0.h"
#include "atrac3_dec_peek_bits_102cf280.h"

/* not converted yet: atrac3_dec_read_mantissas */
#ifdef XI_JUDGE32
#include "atrac3_dec_read_mantissas_102cf4d0.h"
#ifdef XI_STACK
#define atrac3_dec_read_mantissas(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (atrac3_dec_read_mantissas)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12))
#else
#define atrac3_dec_read_mantissas(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (atrac3_dec_read_mantissas)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void atrac3_dec_read_mantissas(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *);
#define atrac3_dec_read_mantissas(sp, ...) (atrac3_dec_read_mantissas)(__VA_ARGS__)
#endif
uint32_t atrac3_dec_spectrum(void *self, uint32_t arg4, struct o_102cf6f0_2 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_102cf2c0_0 *esi;
    struct o_102cf2c0_0 *t1;
    struct o_10001e70_v187 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_102cf2f0_v89 *t15;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_102cf2f0_v89 *t5;
    uint32_t t6;
    uint32_t *t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((struct o_102cf2c0_0 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = atrac3_dec_get_bit((struct o_102cf4a0_0 *)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = &g_10344370.a_0[(int32_t)t2];
    arg_0x4 = (uintptr_t)t5;
    eax = (uintptr_t)t5;
    ecx = t3;
    edx = t4;
    ebx = 0u;
    esi = t1;
    edi = 0u;
L_102cf711:;
    *out_eax = eax;
    t6 = atrac3_dec_get_bits(esi, 3u, (*out_eax), reg_edi, out_ecx, out_edx);
    t7 = arg2->f_8;
    t7[(int32_t)edi] = (uint32_t)(t6 - 1u);
    if (((int32_t)arg2->f_8[(int32_t)edi]) < 0)
    {
        edx = (uintptr_t)t7;
    }
    else
    {
        edx = (uintptr_t)t7;
        ebx = ebx + 6u;
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)arg3))
    {
        eax = (uintptr_t)arg2;
        ecx = arg3;
        edi = edi + 1u;
        goto L_102cf711;
    }
    t8 = ebx + esi->f_40;
    t9 = esi->f_40;
    esi->f_40 = t8;
    ebx = 0u;
    edi = t9;
L_102cf749:;
    if (((int32_t)arg2->f_8[(int32_t)ebx]) >= 0)
    {
        ecx = (uintptr_t)arg2->f_8;
        ebp = arg2->f_8[(int32_t)ebx];
        t10 = esi->f_3c;
        t11 = (atrac3_dec_peek_bits((struct o_102ca960_2 *)t10, edi, 0xau, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t12 = arg4 + (g_10344a34[(int32_t)ebx] * 4u);
        t13 = arg4 + (g_10344a30[(int32_t)ebx] * 4u);
        t14 = g_103cc308[(int32_t)t11];
        t15 = ((struct o_102cf2f0_v89 *)arg_0x4);
        {
            l_1c.f_0 = (uintptr_t)t10;
            l_18.f_0 = edi;
            l_14.f_0 = 0xau;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            l_4.f_0 = in_ebx;
            (atrac3_dec_read_mantissas(-56, t13, t12, (uintptr_t)esi, reg_edi, reg_esi, (uintptr_t)t15, ebp, xi_as_f32(t14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        edi = edi + 6u;
    }
    if (((int32_t)(ebx + 1u)) < ((int32_t)arg3))
    {
        ebx = ebx + 1u;
        goto L_102cf749;
    }
    ebx = ebx + 1u;
    return g_10344a30[(int32_t)ebx];
}

#undef atrac3_dec_read_mantissas
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_spectrum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) atrac3_dec_spectrum((void *)(uintptr_t)(a0), (a1), (struct o_102cf6f0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
