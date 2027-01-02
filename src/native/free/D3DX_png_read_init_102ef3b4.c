/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef3b4 */
#define XI_TYPED
#include "D3DX_png_read_init_102ef3b4.h"
#include "D3DX_inflateInit__102f7121.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"

uint32_t D3DX_png_read_init(struct o_102ef3b4_0 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-68)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10001520_v178 l_44;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_54;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_54.f_0 = 0x10u;
    l_54.f_0 = 0x67u;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&l_44);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_54.f_0 = 0x10u;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0x67u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_54.f_0 = 0x2000u;
    l_58.f_0 = (uintptr_t)arg1;
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_a0 = 0x2000u;
    *out_eax = 0x2000u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (XI_AT(-92) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)(intptr_t)0x2000u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_5c.f_0 = 0x38u;
    arg1->f_9c = t1;
    l_60.f_0 = (uintptr_t)(&g_10347f48);
    l_64.f_0 = (uintptr_t)(&arg1->a_60[1]);
    arg1->f_84 = (uintptr_t)c_102f2089;
    arg1->f_88 = (uintptr_t)c_102f20dc;
    arg1->f_8c = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&arg1->a_60[1]);
    {
        l_58.f_0 = (uintptr_t)arg1;
        l_54.f_0 = 0x2000u;
        l_50.f_0 = in_edi;
        l_4c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = ((XI_AT(-104) D3DX_inflateInit_((struct o_102f7121_0 *)(&arg1->a_60[1]), (struct x_menu_conf1 *)(&g_10347f48), 0x38u, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0xfffffffau)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_102ef443;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 0xfffffffcu)
    {
        goto L_102ef43c;
    }
    if (eax == 0xfffffffeu)
    {
        goto L_102ef43c;
    }
    if (eax == 0)
    {
        goto L_102ef450;
    }
    l_54.f_0 = (uintptr_t)(&g_10347f34);
    loc_54 = (uintptr_t)(&g_10347f34);
L_102ef448:;
    l_58.f_0 = (uintptr_t)arg1;
    *out_esi = esi;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-92) D3DX_png_error(0u, ((void *)ecx), (struct o_102ef234_2 *)arg1, 0u, edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    ecx = l_54.f_0;
    edx = t7;
L_102ef450:;
    l_54.f_0 = 0u;
    t8 = (uint32_t)arg1->f_9c;
    arg1->f_70 = t8;
    l_58.f_0 = 0u;
    l_5c.f_0 = (uintptr_t)arg1;
    t9 = arg1->f_a0;
    arg1->f_74 = t9;
    *out_eax = t9;
    {
        l_50.f_0 = in_edi;
        l_4c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)edx;
        t10 = ((XI_AT(-96) D3DX_png_set_read_fn((struct o_102f1fb7_0 *)arg1, 0u, 0u, (struct o_102ef28c_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_102ef43c:;
    l_54.f_0 = (uintptr_t)(&g_10347f98);
    loc_54 = (uintptr_t)(&g_10347f98);
    goto L_102ef448;
L_102ef443:;
    l_54.f_0 = (uintptr_t)(&g_10347f88);
    loc_54 = (uintptr_t)(&g_10347f88);
    goto L_102ef448;
    return 0u;
}

#undef l_4
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) D3DX_png_read_init((struct o_102ef3b4_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
