/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef2b1 */
#define XI_TYPED
#include "D3DX_png_create_read_struct_102ef2b1.h"
#include "D3DX_inflateInit__102f7121.h"
#include "D3DX_png_create_struct_102f75e8.h"
#include "D3DX_png_destroy_struct_102f762a.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_free_102f766d.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_set_error_fn_102ef212.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"

/* not converted yet: free_setjmp3_10316224_10316224 */
#ifdef XI_JUDGE32
#include "free_setjmp3_10316224_10316224.h"
#ifdef XI_STACK
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t free_setjmp3_10316224_10316224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_setjmp3_10316224_10316224(sp, ...) (free_setjmp3_10316224_10316224)(__VA_ARGS__)
#endif
struct o_102dc58d_v542 *D3DX_png_create_read_struct(uint32_t pnx_entry, void *self, uintptr_t arg4, uint8_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_102dc58d_v542 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_102f7121_0 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23430 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102dc58d_v542 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_102f7121_0 *l_20;
    struct x_menu_conf1 *l_1c;
    struct o_n23430 *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_102dc58d_v542 *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102ef2bd;
        case 2:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102ef2c5;
        case 3:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef2cd;
        case 4:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef2d6;
        case 5:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef2e2;
        case 6:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef2e8;
        case 7:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102ef2eb;
        case 8:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef2f2;
        case 9:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef301;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef30b;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef310;
        case 12:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef31d;
        case 13:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef32f;
        case 14:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef35f;
        case 15:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef367;
        case 16:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef36c;
        case 17:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef371;
        case 18:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef375;
        case 19:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef37c;
        case 20:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef383;
        case 21:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef388;
        case 22:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef390;
        case 23:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102ef3ac;
        case 24:
            eax = (uintptr_t)((struct o_102dc58d_v542 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102ef3b1;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8 = (struct o_102dc58d_v542 *)self;
    l_c.f_0 = in_esi;
    l_10.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-20) D3DX_png_create_struct(1u, 0u, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102ef2bd:;
    l_8 = (struct o_102dc58d_v542 *)eax;
    if (eax == 0)
    {
        loc_4 = in_ebp;
        loc_c = in_esi;
        goto L_102ef2eb;
    }
    loc_8 = eax;
E_102ef2c5:;
    l_10.f_0 = 0u;
    l_14.f_0 = eax;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((uint32_t)free_setjmp3_10316224_10316224(-24, reg_ebx, (*out_esi), reg_edi, (*out_ebp), eax, 0u, 0u, 0u, 0u, 0u, in_fs_base, out_ecx, out_edx, eax, 0u, 0u, 0u, 0u));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_102ef2cd:;
    if (eax == 0)
    {
        esi = (uintptr_t)l_8;
        goto L_102ef2f2;
    }
    esi = (uintptr_t)l_8;
E_102ef2d6:;
    t5 = ((struct o_102ef2b1_v117 *)esi)->f_9c;
    l_10.f_0 = t5;
    l_14.f_0 = (uintptr_t)((struct o_102ef2b1_v117 *)esi);
    *out_eax = eax;
    t6 = (uint32_t)(XI_AT(-24) D3DX_png_free((uintptr_t)((struct o_102ef2b1_v117 *)esi), t5, (*out_eax), 0u, edx, &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102ef2e2:;
    l_18 = (struct o_n23430 *)esi;
    {
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-28) D3DX_png_destroy_struct(esi, (*out_eax), out_ecx, out_edx));
    }
    t9 = (*out_edx);
    edx = t9;
E_102ef2e8:;
    loc_4 = l_4.f_0;
    loc_c = l_c.f_0;
L_102ef2eb:;
E_102ef2eb:;
    eax = 0u;
L_102ef3b1:;
E_102ef3b1:;
    *out_esi = loc_c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return ((struct o_102dc58d_v542 *)eax);
L_102ef2f2:;
E_102ef2f2:;
    l_10.f_0 = arg4;
    l_14.f_0 = arg3;
    l_18 = (struct o_n23430 *)arg2;
    l_1c = (struct x_menu_conf1 *)((struct o_102ef2b1_v149 *)esi);
    *out_ecx = 0u;
    *out_edx = edx;
    D3DX_png_set_error_fn((struct o_102ef212_0 *)((struct o_102ef2b1_v149 *)esi), arg2, arg3, arg4);
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    ecx = (uintptr_t)t10;
    edx = t11;
E_102ef301:;
    if (arg1 == 0)
    {
        goto L_102ef310;
    }
E_102ef30b:;
    t12 = *arg1;
    if (((uint8_t)t12) == 0x31u)
    {
        goto L_102ef31d;
    }
L_102ef310:;
E_102ef310:;
    l_10.f_0 = (uintptr_t)(&g_10347f50);
    l_14.f_0 = (uintptr_t)((struct o_102bc97e_7 *)esi);
    *out_esi = (uintptr_t)((struct o_102bc97e_7 *)esi);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) D3DX_png_error(0u, ((void *)ecx), (struct o_102ef234_2 *)((struct o_102bc97e_7 *)esi), (uintptr_t)(&g_10347f50), edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_102ef31d:;
E_102ef31d:;
    l_10.f_0 = 0x2000u;
    l_14.f_0 = (uintptr_t)((struct o_102ef2b1_v173 *)esi);
    ((struct o_102ef2b1_v173 *)esi)->f_a0 = 0x2000u;
    *out_eax = 0x2000u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t13 = (uint32_t)(XI_AT(-24) D3DX_png_malloc((struct o_102bc97e_7 *)l_14.f_0, (void *)l_10.f_0, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_102ef32f:;
    ((struct o_102ef2b1_v186 *)esi)->f_9c = eax;
    l_18 = (struct o_n23430 *)(intptr_t)0x38u;
    ((struct o_102ef2b1_v186 *)esi)->f_84 = (uintptr_t)c_102f2089;
    l_1c = (struct x_menu_conf1 *)(&g_10347f48);
    ((struct o_102ef2b1_v186 *)esi)->f_88 = (uintptr_t)c_102f20dc;
    l_20 = (struct o_102f7121_0 *)(&((struct o_102ef2b1_v186 *)esi)->a_60[1]);
    ((struct o_102ef2b1_v186 *)esi)->f_8c = (uintptr_t)((struct o_102ef2b1_v186 *)esi);
    *out_eax = (uintptr_t)(&((struct o_102ef2b1_v186 *)esi)->a_60[1]);
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8 = l_8;
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t16 = ((XI_AT(-36) D3DX_inflateInit_(l_20, l_1c, (uintptr_t)l_18, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    eax = t16;
    ecx = (uintptr_t)t17;
    edx = t18;
E_102ef35f:;
    if (eax == 0xfffffffau)
    {
        goto L_102ef383;
    }
E_102ef367:;
    if (eax == 0xfffffffcu)
    {
        goto L_102ef37c;
    }
E_102ef36c:;
    if (eax == 0xfffffffeu)
    {
        goto L_102ef37c;
    }
E_102ef371:;
    if (eax == 0)
    {
        goto L_102ef390;
    }
E_102ef375:;
    l_10.f_0 = (uintptr_t)(&g_10347f34);
L_102ef388:;
E_102ef388:;
    l_14.f_0 = (uintptr_t)((struct o_102bc97e_7 *)esi);
    *out_esi = (uintptr_t)((struct o_102bc97e_7 *)esi);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) D3DX_png_error(0u, ((void *)ecx), (struct o_102ef234_2 *)((struct o_102bc97e_7 *)esi), 0u, edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_102ef37c:;
E_102ef37c:;
    l_10.f_0 = (uintptr_t)(&g_10347f20);
    goto L_102ef388;
L_102ef383:;
E_102ef383:;
    l_10.f_0 = (uintptr_t)(&g_10347f0c);
    goto L_102ef388;
L_102ef390:;
E_102ef390:;
    l_10.f_0 = 0u;
    t19 = (uint32_t)((struct o_102ef2b1_v224 *)esi)->f_9c;
    ((struct o_102ef2b1_v224 *)esi)->f_70 = t19;
    l_14.f_0 = 0u;
    l_18 = (struct o_n23430 *)((struct o_102ef2b1_v224 *)esi);
    t20 = ((struct o_102ef2b1_v224 *)esi)->f_a0;
    ((struct o_102ef2b1_v224 *)esi)->f_74 = t20;
    {
        l_c.f_0 = l_c.f_0;
        l_8 = l_8;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-28) D3DX_png_set_read_fn((struct o_102f1fb7_0 *)l_18, l_14.f_0, l_10.f_0, (struct o_102ef28c_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    edx = t21;
E_102ef3ac:;
    eax = (uintptr_t)((struct o_102dc58d_v542 *)esi);
    loc_4 = l_4.f_0;
    loc_c = l_c.f_0;
    goto L_102ef3b1;
    return 0;
}

#undef free_setjmp3_10316224_10316224
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_create_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_png_create_read_struct(((a0) == 0x102ef2bdu ? 1u : (a0) == 0x102ef2c5u ? 2u : (a0) == 0x102ef2cdu ? 3u : (a0) == 0x102ef2d6u ? 4u : (a0) == 0x102ef2e2u ? 5u : (a0) == 0x102ef2e8u ? 6u : (a0) == 0x102ef2ebu ? 7u : (a0) == 0x102ef2f2u ? 8u : (a0) == 0x102ef301u ? 9u : (a0) == 0x102ef30bu ? 10u : (a0) == 0x102ef310u ? 11u : (a0) == 0x102ef31du ? 12u : (a0) == 0x102ef32fu ? 13u : (a0) == 0x102ef35fu ? 14u : (a0) == 0x102ef367u ? 15u : (a0) == 0x102ef36cu ? 16u : (a0) == 0x102ef371u ? 17u : (a0) == 0x102ef375u ? 18u : (a0) == 0x102ef37cu ? 19u : (a0) == 0x102ef383u ? 20u : (a0) == 0x102ef388u ? 21u : (a0) == 0x102ef390u ? 22u : (a0) == 0x102ef3acu ? 23u : (a0) == 0x102ef3b1u ? 24u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102dc58d_v542 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16))))
