/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103046f3 */
#define XI_TYPED
#include "D3DX_decode_mcu_AC_first_103046f3.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

/* not converted yet: D3DX_jpeg_huff_decode */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_huff_decode_10303e1d.h"
#ifdef XI_STACK
#define D3DX_jpeg_huff_decode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_jpeg_huff_decode)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define D3DX_jpeg_huff_decode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_jpeg_huff_decode)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t D3DX_jpeg_huff_decode(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_jpeg_huff_decode(sp, ...) (D3DX_jpeg_huff_decode)(__VA_ARGS__)
#endif
uintptr_t D3DX_decode_mcu_AC_first(uintptr_t *arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_103046f3_v95 *)(uintptr_t)(xi_my + (-76)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10010020_4 l_50;
    struct o_103046f3_v95 l_4c;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    struct o_103046f3_v56 *loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_44;
    uint32_t loc_48;
    struct x_menu_conf1 *loc_4c;
    uintptr_t loc_50;
    uint32_t loc_54;
    uintptr_t loc_58;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct x_menu_conf1 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_103046f3_v56 *t9;
    uint32_t zf;
    l_4.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    t1 = ((struct o_103046f3_7 *)arg_0x4)->f_16c;
    l_1c.f_0 = t1;
    t2 = ((struct o_103046f3_7 *)arg_0x4)->f_174;
    l_20.f_0 = t2;
    if (((struct o_103046f3_7 *)arg_0x4)->f_fc == 0u)
    {
        edx = in_edx;
        esi = (uintptr_t)((struct o_103046f3_7 *)arg_0x4)->f_194;
        edi = (uintptr_t)((struct o_103046f3_7 *)arg_0x4);
        loc_1c = t1;
        loc_20 = t2;
        goto L_10304732;
    }
    eax = t2;
    esi = (uintptr_t)((struct o_103046f3_7 *)arg_0x4)->f_194;
    edi = (uintptr_t)((struct o_103046f3_7 *)arg_0x4);
    loc_1c = t1;
    loc_20 = t2;
    if (((struct o_103046f3_v21 *)esi)->f_34 != 0u)
    {
        edx = in_edx;
        goto L_10304732;
    }
    *out_edi = edi;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-88) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)(*out_edi), &pnx_callee_eax));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10304918;
    }
    edx = t4;
L_10304732:;
    l_58.f_0 = in_ebx;
    t5 = ((struct o_103046f3_v32 *)esi)->f_20;
    l_c = t5;
    if (((struct o_103046f3_v32 *)esi)->f_20 == 0)
    {
        loc_c = t5;
        goto L_10304743;
    }
    eax = t5;
    eax = (uint32_t)eax - 1u;
L_1030490f:;
    ((struct o_103046f3_v32 *)esi)->f_34 = (uint32_t)(((struct o_103046f3_v32 *)esi)->f_34 - 1u);
    ((struct o_103046f3_v32 *)esi)->f_20 = eax;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_10304917:;
L_10304918:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10304743:;
    ((struct o_10002780_0 *)&l_4c.f_1c)->f_0 = (uintptr_t)((struct o_103046f3_v46 *)edi);
    t6 = ((struct o_103046f3_v46 *)edi)->f_14->f_0;
    l_4c.f_0 = t6;
    t7 = ((struct o_103046f3_v46 *)edi)->f_14->f_4;
    ((struct o_10002780_0 *)&l_4c.a_4[0])->f_0 = t7;
    t8 = ((struct o_103046f3_v46 *)edi)->f_178;
    ((struct o_10002780_0 *)&l_4c.a_4[1])->f_0 = t8;
    ((struct o_10002780_0 *)&l_4c.f_20)->f_0 = (uintptr_t)(&((struct o_103046f3_v32 *)esi)->p_18);
    l_24.f_0 = *arg2;
    t9 = ((struct o_103046f3_v32 *)esi)->f_48;
    l_18.f_0 = (uintptr_t)t9;
    t10 = ((struct o_103046f3_v32 *)esi)->f_10;
    l_10.f_0 = t10;
    t11 = ((struct o_103046f3_v46 *)edi)->f_168;
    l_8 = t11;
    eax = ((struct o_103046f3_v32 *)esi)->f_14;
    ecx = t11;
    ebx = t10;
    loc_4c = t6;
    loc_48 = (uint32_t)t7;
    loc_44 = (uint32_t)t8;
    loc_24 = *arg2;
    loc_18 = t9;
    loc_10 = t10;
    loc_8 = t11;
L_10304897:;
    if (((int32_t)((uint32_t)ecx)) <= ((int32_t)loc_1c))
    {
        goto L_10304788;
    }
L_103048ec:;
    ((struct o_103046f3_v46 *)edi)->f_14->f_0 = loc_4c;
    ((struct o_103046f3_v46 *)edi)->f_14->f_4 = loc_48;
    ((struct o_103046f3_v46 *)edi)->f_178 = loc_44;
    ((struct o_103046f3_v32 *)esi)->f_14 = eax;
    ((struct o_103046f3_v32 *)esi)->f_10 = ebx;
    eax = loc_c;
    edx = loc_48;
    goto L_1030490f;
L_10304788:;
    if (((int32_t)eax) >= 8)
    {
        cf = (uint32_t)eax < 8u;
        pf = PARITY((uint8_t)((uint32_t)eax - 8u));
        zf = eax == 8u;
        sf = ((int32_t)((uint32_t)eax - 8u)) < 0;
        of = (((uint32_t)eax ^ 8u) & ((uint32_t)eax ^ ((uint32_t)eax - 8u))) >> 0x1fu;
        goto L_103047b8;
    }
    l_5c.f_0 = 0u;
    l_60.f_0 = eax;
    l_64.f_0 = ebx;
    l_68.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-108) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_4c), reg_ebp, reg_ebx, (*out_edi), edx, reg_esi, reg_ebx, (struct x_menu_conf1 *)(*out_edi), ebx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_103048a2;
    }
    edx = t13;
    t14 = *(&l_4c.a_4[2]);
    l_10.f_0 = t14;
    if (((int32_t)(*(&l_4c.f_18))) >= 8)
    {
        eax = *(&l_4c.f_18);
        ebx = t14;
        cf = (uint32_t)(*(&l_4c.f_18)) < 8u;
        pf = PARITY((uint8_t)((uint32_t)(*(&l_4c.f_18)) - 8u));
        zf = *(&l_4c.f_18) == 8u;
        sf = ((int32_t)((uint32_t)(*(&l_4c.f_18)) - 8u)) < 0;
        of = (((uint32_t)(*(&l_4c.f_18)) ^ 8u) & ((uint32_t)(*(&l_4c.f_18)) ^ ((uint32_t)(*(&l_4c.f_18)) - 8u))) >> 0x1fu;
        loc_10 = t14;
        goto L_103047b8;
    }
    eax = *(&l_4c.f_18);
    ebx = t14;
    ecx = 1u;
L_103047e8:;
    l_5c.f_0 = ecx;
    l_60.f_0 = (uintptr_t)loc_18;
    l_64.f_0 = eax;
    l_68.f_0 = ebx;
    l_6c.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    {
        l_58.f_0 = loc_58;
        l_54.f_0 = loc_54;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t16 = D3DX_jpeg_huff_decode(-112, 0x0u, (uintptr_t)loc_18, (uintptr_t)(&l_4c), ebx, reg_ebx, (*out_edi), edx, reg_esi, reg_ebx, reg_esi, eax, ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t17 = (*out_edx);
    arg_0x4 = t16;
    if (((int32_t)t16) < 0)
    {
        eax = t16;
        edx = t17;
        goto L_103048a2;
    }
    edx = t17;
    t18 = *(&l_4c.a_4[2]);
    l_10.f_0 = t18;
    eax = *(&l_4c.f_18);
    ebx = t18;
    loc_10 = t18;
L_1030480e:;
    t19 = arg_0x4;
    arg_0x4 = (uint32_t)t19 & 0xfu;
    l_14.f_0 = (uint32_t)((uint32_t)(((int32_t)t19) >> 4u));
    if (((uint32_t)arg_0x4 & 0xfu) == 0u)
    {
        ecx = (uint32_t)(((int32_t)t19) >> 4u);
        loc_14 = (uint32_t)(((int32_t)t19) >> 4u);
        goto L_10304889;
    }
    ecx = (uint32_t)(((int32_t)t19) >> 4u);
    l_8 = (uint32_t)(((uint32_t)ecx) + loc_8);
    if (((int32_t)eax) >= ((int32_t)arg_0x4))
    {
        loc_8 = ((uint32_t)ecx) + loc_8;
        goto L_10304843;
    }
    loc_8 = ((uint32_t)ecx) + loc_8;
    t20 = arg_0x4;
    l_5c.f_0 = t20;
    l_60.f_0 = eax;
    l_64.f_0 = ebx;
    l_68.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-108) D3DX_jpeg_fill_bit_buffer(0u, t20, (struct o_10303d33_2 *)(&l_4c), reg_ebp, reg_ebx, (*out_edi), edx, reg_esi, reg_ebx, (struct x_menu_conf1 *)(*out_edi), ebx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_103048a2;
    }
    t23 = *(&l_4c.a_4[2]);
    l_10.f_0 = t23;
    eax = *(&l_4c.f_18);
    ebx = t23;
    loc_10 = t23;
L_10304843:;
    t24 = (uint32_t)eax - (uint32_t)arg_0x4;
    if (((int32_t)(((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu))))) >= ((int32_t)g_10349310[(int32_t)((uint32_t)arg_0x4)]))
    {
        eax = t24;
        edx = ((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)));
        cf = (((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) < g_10349310[(int32_t)((uint32_t)arg_0x4)];
        pf = PARITY((uint8_t)((((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) - g_10349310[(int32_t)((uint32_t)arg_0x4)]));
        zf = (((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) == g_10349310[(int32_t)((uint32_t)arg_0x4)];
        sf = ((int32_t)((((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) - g_10349310[(int32_t)((uint32_t)arg_0x4)])) < 0;
        of = (((((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) ^ g_10349310[(int32_t)((uint32_t)arg_0x4)]) & ((((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) ^ ((((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)))) - g_10349310[(int32_t)((uint32_t)arg_0x4)]))) >> 0x1fu;
        ebx = (uint32_t)edx;
    }
    else
    {
        eax = t24;
        ecx = (uint32_t)arg_0x4 << 2u;
        edx = ((1u << ((uint32_t)arg_0x4 & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)ebx) >> ((((uint32_t)t24 & 0x1fu) < 0x20u) ? ((uint32_t)t24 & 0x1fu) : 0x1fu)));
        ebx = ((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)]);
        cf = (((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)])) < (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)]);
        pf = PARITY((uint8_t)(((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)])));
        zf = (((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)])) == 0u;
        sf = ((int32_t)(((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)]))) < 0;
        of = (((*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)]) ^ (((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)]))) & (((uint32_t)edx) ^ (((uint32_t)edx) + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)ecx)])))) >> 0x1fu;
    }
    ((struct o_10040220_v766 *)loc_24)->a_0[(int32_t)(g_10348738[(int32_t)loc_8])] = (uint16_t)((uint16_t)(((uint32_t)ebx) << (loc_20 & 0x1fu)));
    edx = loc_24;
    ebx = loc_10;
L_10304891:;
    l_8 = (uint32_t)(loc_8 + 1u);
    ecx = loc_8 + 1u;
    loc_8 = loc_8 + 1u;
    goto L_10304897;
L_103047b8:;
    if (loc_18->a_d4[(uint8_t)((uint32_t)(((int32_t)ebx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))] == 0u)
    {
        edx = (uint8_t)((uint32_t)(((int32_t)ebx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)));
        goto L_103047e5;
    }
    ecx = loc_18->a_d4[(uint8_t)((uint32_t)(((int32_t)ebx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))];
    edx = (uint8_t)((uint32_t)(((int32_t)ebx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)));
    t15 = loc_18->a_4d4[(int32_t)((uint32_t)edx)];
    arg_0x4 = t15;
    eax = (uint32_t)eax - ((uint32_t)ecx);
    goto L_1030480e;
L_103047e5:;
    l_5c.f_0 = 9u;
    ecx = 9u;
    loc_4 = in_ebp;
    loc_50 = in_esi;
    loc_54 = in_edi;
    loc_58 = in_ebx;
    goto L_103047e8;
L_10304889:;
    if (((uint32_t)ecx) != 0xfu)
    {
        goto L_103048a6;
    }
    l_8 = (uint32_t)(((uint32_t)ecx) + loc_8);
    loc_8 = ((uint32_t)ecx) + loc_8;
    goto L_10304891;
L_103048a2:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10304917;
L_103048a6:;
    t25 = 1u << (((uint32_t)ecx) & 0x1fu);
    arg_0x4 = t25;
    l_c = t25;
    if (loc_14 == 0)
    {
        loc_c = t25;
        goto L_103048e9;
    }
    edx = t25;
    loc_c = t25;
    if (((int32_t)eax) >= ((int32_t)loc_14))
    {
        goto L_103048d7;
    }
    l_5c.f_0 = loc_14;
    l_60.f_0 = eax;
    l_64.f_0 = ebx;
    l_68.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XI_AT(-108) D3DX_jpeg_fill_bit_buffer(0u, loc_14, (struct o_10303d33_2 *)(&l_4c), reg_ebp, reg_ebx, (*out_edi), edx, reg_esi, reg_ebx, (struct x_menu_conf1 *)(*out_edi), ebx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    if (((uint8_t)t26) == 0u)
    {
        eax = t26;
        edx = t27;
        goto L_103048a2;
    }
    eax = *(&l_4c.f_18);
    ebx = *(&l_4c.a_4[2]);
L_103048d7:;
    t28 = (uint32_t)loc_c + (((uint32_t)(((int32_t)ebx) >> (((((uint32_t)eax - (uint32_t)loc_14) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)loc_14) & 0x1fu) : 0x1fu))) & ((uint32_t)arg_0x4 - 1u));
    l_c = t28;
    eax = (uint32_t)eax - (uint32_t)loc_14;
    loc_c = t28;
L_103048e9:;
    l_c = (uint32_t)((uint32_t)loc_c - 1u);
    loc_c = (uint32_t)loc_c - 1u;
    goto L_103048ec;
    return 0u;
}

#undef D3DX_jpeg_huff_decode
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decode_mcu_AC_first(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) D3DX_decode_mcu_AC_first((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
