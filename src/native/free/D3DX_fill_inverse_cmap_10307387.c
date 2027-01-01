/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307387 */
#define XI_TYPED
#include "D3DX_fill_inverse_cmap_10307387.h"

/* not converted yet: D3DX_find_nearby_colors */
#ifdef XI_JUDGE32
#include "D3DX_find_nearby_colors_103070ed.h"
#ifdef XI_STACK
#define D3DX_find_nearby_colors(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(D3DX_find_nearby_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define D3DX_find_nearby_colors(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(D3DX_find_nearby_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t D3DX_find_nearby_colors(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define D3DX_find_nearby_colors(sp, ...) (D3DX_find_nearby_colors)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_find_best_colors */
#ifdef XI_JUDGE32
#include "D3DX_find_best_colors_1030726d.h"
#ifdef XI_STACK
#define D3DX_find_best_colors(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (D3DX_find_best_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define D3DX_find_best_colors(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (D3DX_find_best_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void D3DX_find_best_colors(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define D3DX_find_best_colors(sp, ...) (D3DX_find_best_colors)(__VA_ARGS__)
#endif
uint32_t D3DX_fill_inverse_cmap(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10004f10_18 *machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-396)))
#define l_8c (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-140)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c0;
    struct o_100013c0_t3 l_1bc;
    struct o_100013c0_t3 l_1b8;
    struct o_100013c0_t3 l_1b4;
    struct o_100013c0_t3 l_1b0;
    struct o_10010020_4 l_1ac;
    struct o_10010020_4 l_1a8;
    struct o_100013c0_t3 l_1a4;
    struct o_100013c0_t3 l_1a0;
    struct o_10010020_4 l_19c;
    struct o_100013c0_t3 l_198;
    struct o_100013c0_t3 l_194;
    struct o_100013c0_t3 l_190;
    struct x_YmMcb l_18c;
    struct x_menu_conf1 l_8c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10307423;
        case 2:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1030742d;
        case 3:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10307434;
        case 4:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10307442;
        case 5:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1030744a;
        case 6:
            eax = (uintptr_t)machine_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10307452;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    t1 = arg_0xc;
    arg_0xc = (uint32_t)(((int32_t)t1) >> 2u);
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)(((int32_t)t2) >> 2u);
    l_190.f_0 = in_ebx;
    l_194.f_0 = in_esi;
    l_198.f_0 = in_edi;
    t3 = ((struct o_10307387_11 *)arg_0x4)->f_1a4->f_18;
    l_8.f_0 = t3;
    l_19c.f_0 = (uintptr_t)(&l_18c);
    t4 = (arg_0xc << 5u) + 4u;
    l_1a0.f_0 = t4;
    t5 = (arg_0x8 << 5u) + 4u;
    l_1a4.f_0 = t5;
    l_c.f_0 = t4;
    *out_edi = (((uint32_t)(((int32_t)in_eax) >> 3u)) << 5u) + 2u;
    *out_edx = (uintptr_t)(&l_18c);
    t6 = (uintptr_t)((struct o_10307387_11 *)arg_0x4);
    t7 = ((uint32_t)D3DX_find_nearby_colors(-424, t5, t4, (uintptr_t)(&l_18c), t6, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi)));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ebx = t5;
    l_1a8.f_0 = (uintptr_t)(&l_8c);
    l_1ac.f_0 = (uintptr_t)(&l_18c);
    l_1b0.f_0 = (uint32_t)eax;
    t9 = l_c.f_0;
    l_1b4.f_0 = t9;
    t10 = (((uint32_t)(((int32_t)in_eax) >> 3u)) << 5u) + 2u;
    l_1b8.f_0 = t10;
    l_1bc.f_0 = (uint32_t)ebx;
    t11 = (uintptr_t)((struct o_10307387_11 *)arg_0x4);
    l_1c0.f_0 = t11;
    D3DX_find_best_colors(-452, t9, (uint32_t)eax, (uintptr_t)(&l_18c), (uintptr_t)(&l_8c), t11, (uint32_t)ebx, t10, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi));
    t12 = arg_0xc;
    arg_0xc = t12 << 2u;
    t13 = (((uint32_t)(((int32_t)in_eax) >> 3u)) * 0x200u) + (arg_0xc * 2u);
    t14 = arg_0x8;
    t15 = l_8.f_0;
    arg_0x4 = t13;
    arg_0x8 = 4u;
    ecx = (t14 * 0x10u) + t15;
    edx = (uintptr_t)(&l_8c);
    esi = t13;
L_10307423:;
E_10307423:;
    t16 = arg_0x4;
    arg_0xc = 8u;
    ebx = t16;
L_1030742d:;
E_1030742d:;
    l_19c.f_0 = 4u;
    eax = (uint32_t)ebx + ((struct o_100013c0_t3 *)ecx)->f_0;
    edi = 4u;
L_10307434:;
E_10307434:;
    t17 = *((uint8_t *)edx);
    *((uint16_t *)eax) = (uint16_t)((uint16_t)(((esi & 0xffff0000u) | t17) + 1u));
    if (edi != 1u)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = ((esi & 0xffff0000u) | t17) + 1u;
        edi = edi - 1u;
        goto L_10307434;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    esi = ((esi & 0xffff0000u) | t17) + 1u;
E_10307442:;
    t18 = arg_0xc;
    arg_0xc = t18 - 1u;
    if (t18 != 1u)
    {
        ebx = (uint32_t)ebx + 0x40u;
        goto L_1030742d;
    }
E_1030744a:;
    t19 = arg_0x8;
    arg_0x8 = t19 - 1u;
    if (t19 != 1u)
    {
        ecx = (uint32_t)ecx + 4u;
        goto L_10307423;
    }
E_10307452:;
    *out_ebx = l_190.f_0;
    *out_esi = l_194.f_0;
    *out_edi = l_198.f_0;
    *out_ebp = l_4.f_0;
    return reg_eax;
}

#undef D3DX_find_nearby_colors
#undef D3DX_find_best_colors
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_4
#undef l_8
#undef l_8c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_fill_inverse_cmap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) D3DX_fill_inverse_cmap(((a0) == 0x10307423u ? 1u : (a0) == 0x1030742du ? 2u : (a0) == 0x10307434u ? 3u : (a0) == 0x10307442u ? 4u : (a0) == 0x1030744au ? 5u : (a0) == 0x10307452u ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_10004f10_18 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
