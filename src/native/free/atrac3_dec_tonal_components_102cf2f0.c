/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf2f0 */
#define XI_TYPED
#include "atrac3_dec_tonal_components_102cf2f0.h"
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
uint32_t atrac3_dec_tonal_components(uint32_t arg5, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_102cf2f0_8 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    struct o_10001e70_v187 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = ((struct o_102cf2f0_8 *)arg_0x4);
    *out_edx = in_edx;
    t2 = atrac3_dec_get_bits((struct o_102cf2c0_0 *)t1, 2u, (*out_eax), reg_edi, out_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        esi = (uintptr_t)t1;
        cf = 0u;
        pf = PARITY((uint8_t)t2);
        zf = t2 == 0u;
        sf = ((int32_t)t2) < 0;
        of = 0u;
        loc_10 = t2;
        goto L_102cf324;
    }
    eax = t2;
    edx = t3;
    esi = (uintptr_t)t1;
    loc_10 = t2;
    if (((uint32_t)eax) == 1u)
    {
        cf = ((uint32_t)eax) < 1u;
        pf = PARITY((uint8_t)(((uint32_t)eax) - 1u));
        zf = ((uint32_t)eax) == 1u;
        sf = ((int32_t)(((uint32_t)eax) - 1u)) < 0;
        of = ((((uint32_t)eax) ^ 1u) & (((uint32_t)eax) ^ (((uint32_t)eax) - 1u))) >> 0x1fu;
        goto L_102cf324;
    }
    if (((uint32_t)eax) != 3u)
    {
        goto L_102cf484;
    }
    cf = ((uint32_t)eax) < 3u;
    pf = PARITY((uint8_t)(((uint32_t)eax) - 3u));
    zf = ((uint32_t)eax) == 3u;
    sf = ((int32_t)(((uint32_t)eax) - 3u)) < 0;
    of = ((((uint32_t)eax) ^ 3u) & (((uint32_t)eax) ^ (((uint32_t)eax) - 3u))) >> 0x1fu;
L_102cf324:;
    t4 = (uint32_t)(((int32_t)0xffffffc0u) >> (((arg3 & 0x1fu) < 0x20u) ? (arg3 & 0x1fu) : 0x1fu));
    ecx = arg3;
    ebx = t4;
    loc_20 = 0u;
    loc_4 = t4;
L_102cf340:;
    t5 = ((struct o_102cf2f0_v40 *)esi)->f_40;
    t6 = ((struct o_102cf2f0_v40 *)esi)->f_3c;
    arg_0x4 = 0u;
    *out_edx = edx;
    t7 = (atrac3_dec_peek_bits((struct o_102ca960_2 *)t6, t5, 9u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    t9 = (arg3 + t5) + 4u;
    ((struct o_102cf2f0_v40 *)esi)->f_40 = t9;
    t10 = ((uint32_t)(((int32_t)(t7 - (ebx & t7))) >> ((((3u - arg3) & 0x1fu) < 0x20u) ? ((3u - arg3) & 0x1fu) : 0x1fu))) + 1u;
    *out_eax = t10;
    *out_ecx = t9;
    *out_edx = t8;
    t11 = atrac3_dec_get_bits((struct o_102cf2c0_0 *)((struct o_102cf2f0_v40 *)esi), 3u, (*out_eax), reg_edi, out_ecx, out_edx);
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (((int32_t)(t11 - 1u)) <= 0)
    {
        goto L_102cf484;
    }
    ecx = t12;
    edx = t13;
    ebp = t11 - 1u;
    loc_18 = ebx & t7;
    ebx = ebx & t7;
    loc_c = t10;
    if (((int32_t)loc_10) <= 1)
    {
        eax = loc_10;
    }
    else
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t14 = atrac3_dec_get_bit((struct o_102cf4a0_0 *)((struct o_102cf2f0_v40 *)esi));
        t15 = (uint32_t)(*out_ecx);
        t16 = (uint32_t)(*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    t17 = (uintptr_t)(&g_10344370.a_0[(int32_t)((uint32_t)eax)]);
    eax = t17;
    loc_8 = t17;
L_102cf3a5:;
    if (((uint8_t)((uint32_t)arg_0x4)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
        goto L_102cf3c7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
    if (((int8_t)(ebx * 2u)) < 0)
    {
        loc_18 = ebx * 2u;
        ebx = ebx * 2u;
        goto L_102cf3c7;
    }
    zf = ((uint8_t)(ebx * 2u)) == 0u;
    loc_18 = ebx * 2u;
    ebx = ebx * 2u;
    if (zf)
    {
        goto L_102cf45e;
    }
    arg_0x4 = ((uint32_t)arg_0x4) + 0x100u;
    goto L_102cf3a5;
L_102cf3c7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = atrac3_dec_get_bits((struct o_102cf2c0_0 *)((struct o_102cf2f0_v40 *)esi), 3u, (*out_eax), reg_edi, out_ecx, out_edx);
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (((int32_t)(t20 - 1u)) < 0)
    {
        eax = t20 - 1u;
        ecx = t21;
        edx = t22;
        goto L_102cf454;
    }
    eax = t20 - 1u;
    ecx = t21;
    edx = t22;
    loc_1c = t20 - 1u;
L_102cf3d9:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = atrac3_dec_get_bits((struct o_102cf2c0_0 *)((struct o_102cf2f0_v40 *)esi), 6u, (*out_eax), reg_edi, out_ecx, out_edx);
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    t26 = atrac3_dec_get_bits((struct o_102cf2c0_0 *)((struct o_102cf2f0_v40 *)esi), 6u, (*out_eax), reg_edi, out_ecx, out_edx);
    if (((int32_t)((loc_c + t26) + ((uint32_t)arg_0x4))) <= 1024)
    {
        eax = t26 + ((uint32_t)arg_0x4);
        ecx = (loc_c + t26) + ((uint32_t)arg_0x4);
        edi = t23;
    }
    else
    {
        eax = t26 + ((uint32_t)arg_0x4);
        edi = t23;
        ecx = 0x400u;
    }
    if (((int32_t)arg_0x10) < ((int32_t)ecx))
    {
        arg_0x10 = ecx;
    }
    if (loc_20 == 0x40u)
    {
        goto L_102cf484;
    }
    loc_20 = loc_20 + 1u;
    t27 = arg5 + (ecx * 4u);
    t28 = arg5 + (((uint32_t)eax) * 4u);
    t29 = g_103cc308[(int32_t)edi];
    *out_edx = t28;
    {
        l_30.f_0 = in_edi;
        l_2c.f_0 = in_esi;
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = loc_18;
        (atrac3_dec_read_mantissas(-76, t28, t27, (uintptr_t)((struct o_102cf2f0_v40 *)esi), reg_edi, reg_esi, loc_8, ebp, xi_as_f32(t29), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    if (((int32_t)(loc_1c - 1u)) >= 0)
    {
        eax = loc_1c - 1u;
        ecx = t30;
        edx = t31;
        loc_1c = loc_1c - 1u;
        goto L_102cf3d9;
    }
    eax = loc_1c - 1u;
    ecx = t30;
    edx = t31;
    ebx = loc_18;
L_102cf454:;
    arg_0x4 = ((uint32_t)arg_0x4) + 0x40u;
    goto L_102cf3a5;
L_102cf45e:;
    t18 = arg_0x8 - 1u;
    t19 = arg_0x8;
    arg_0x8 = t18;
    if (((int32_t)(t19 - 1u)) <= 0)
    {
        goto L_102cf478;
    }
    ebx = loc_4;
    goto L_102cf340;
L_102cf478:;
    return arg_0x10;
L_102cf484:;
    t32 = (((struct o_102cf2f0_v40 *)esi)->f_44 & 0xffffff00u) | ((uint8_t)(((struct o_102cf2f0_v40 *)esi)->f_44 | 2u));
    ((struct o_102cf2f0_v40 *)esi)->f_44 = t32;
    return 0u;
}

#undef atrac3_dec_read_mantissas
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_tonal_components(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) atrac3_dec_tonal_components((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
