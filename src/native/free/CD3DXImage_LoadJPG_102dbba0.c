/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbba0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadJPG_102dbba0.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DX_jpeg_CreateDecompress_102ed12a.h"
#include "D3DX_jpeg_destroy_102f690f.h"
#include "D3DX_jpeg_finish_decompress_102ed4ce.h"
#include "D3DX_jpeg_read_header_102ed575.h"
#include "D3DX_jpeg_read_scanlines_102ed681.h"
#include "D3DX_jpeg_start_decompress_102ed879.h"
#include "D3DX_jpeg_std_error_102ef132.h"

/* not converted yet: isMMXprocessor */
#ifdef XI_JUDGE32
#include "isMMXprocessor_102e7446.h"
#ifdef XI_STACK
#define isMMXprocessor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(isMMXprocessor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define isMMXprocessor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(isMMXprocessor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t isMMXprocessor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define isMMXprocessor(sp, ...) (isMMXprocessor)(__VA_ARGS__)
#endif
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
uintptr_t CD3DXImage_LoadJPG(uint32_t pnx_entry, struct o_102dbba0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1011e4b0_v0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, void *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(void **)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_n23413 *)(uintptr_t)(xi_my + (-632)))
#define l_1f4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-500)))
#define l_1b4 (*(struct o_n23414 *)(uintptr_t)(xi_my + (-436)))
#define l_c (*(struct o_102dbba0_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_XiDateTime ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2a4;
    struct o_100013c0_t3 l_2a0;
    struct o_10005a40_v6732 l_29c;
    struct o_100013c0_t3 l_298;
    struct o_10005a40_v6732 l_294;
    struct o_10005a40_v6732 l_290;
    struct o_10005a40_v6732 l_28c;
    void *l_288;
    struct o_10005a40_v6732 l_284;
    struct o_10005a40_v6732 l_280;
    struct o_10005a40_v6732 l_27c;
    struct o_n23413 l_278;
    struct x_YmMcb l_1f4;
    struct o_n23414 l_1b4;
    struct o_102dbba0_1 *l_c;
    struct x_XiDateTime **l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    struct o_102dbba0_v198 *t1;
    struct o_102dbba0_v257 *t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_101245d0_1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_102dbba0_1 *t22;
    uintptr_t t23;
    struct o_102dbba0_1 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct x_XiDateTime **t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    struct x_XiDateTime *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_280.f_0;
            self = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_280.f_0;
            goto E_102dbbbb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102dbbe4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbbeb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102dbbf5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102dbc08;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_102dbc1a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            goto E_102dbc64;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbc6c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbc70;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbc76;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbc8c;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbc99;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbca1;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbcba;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbcc8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbce5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbcf4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbcfc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbd06;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102dbd26;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd30;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd36;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd4b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbd4d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd50;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbd60;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbd92;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd94;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd99;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbd9e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbdae;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbdc1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            goto E_102dbdd9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbddd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbdeb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbdf7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbdf8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_102dbdfa;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dbe06;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_27c.f_0 = in_ebx;
    l_280.f_0 = in_esi;
    l_284.f_0 = in_edi;
    l_288 = (void *)(&l_278);
    l_c = self;
    *out_eax = (uintptr_t)(&l_278);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (D3DX_jpeg_std_error((struct o_102ef132_0 *)(&l_278), &pnx_callee_eax, out_ecx), ((struct o_102dbba0_v198 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_102dbbbb:;
    l_1b4.f_0 = (struct o_102ed12a_t3 *)((struct o_102dbba0_v198 *)eax);
    l_28c.f_0 = 0u;
    l_290.f_0 = (uintptr_t)(&l_1f4);
    l_278.f_0 = (uintptr_t)c_102dbb3e;
    *(&l_278.a_4[1]) = 0x102dbb5au;
    *out_esi = 0u;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_1f4);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((uint32_t)free_setjmp3_10316224_10316224(-660, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)(&l_1f4), 0u, 0u, 0u, 0u, in_df, in_fs_base, out_ecx, out_edx, (uintptr_t)(&l_1f4), 0u, 0u, 0u, 0u));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102dbbe4:;
    if (eax == 0)
    {
        goto L_102dbbf5;
    }
L_102dbbeb:;
E_102dbbeb:;
    esi = 0x80004005u;
L_102dbdfa:;
E_102dbdfa:;
    l_288 = (void *)(&l_1b4);
    {
        pnx_callee_eax = (*out_eax);
        D3DX_jpeg_destroy((struct o_102f690f_0 *)(&l_1b4), ((void *)ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t43 = (*out_edx);
    edx = t43;
E_102dbe06:;
    *out_ebx = l_27c.f_0;
    *out_esi = l_280.f_0;
    *out_edi = l_284.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
L_102dbbf5:;
E_102dbbf5:;
    l_288 = (void *)(intptr_t)0x1a8u;
    l_28c.f_0 = 0x3du;
    l_290.f_0 = (uintptr_t)(&l_1b4);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-660) D3DX_jpeg_CreateDecompress((struct o_102ed12a_0 *)(&l_1b4), 0x3du, 0x1a8u, in_df, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102dbc08:;
    l_294.f_0 = 0x24u;
    l_298.f_0 = 0u;
    l_29c.f_0 = (uintptr_t)(&l_1b4);
    *out_eax = *((uintptr_t *)&l_1b4.f_4);
    *out_edx = edx;
    t9 = *((uintptr_t *)&l_1b4.f_4);
    t10 = (struct o_102dbba0_v257 *)XI_CALL_AT(-656, (uintptr_t)((struct o_1010b790_v114 *)t9)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(&l_1b4), (uintptr_t)0u, (uintptr_t)0x24u);
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
E_102dbc1a:;
    *((uintptr_t *)&l_1b4.f_14) = (uintptr_t)((struct o_102dbba0_v259 *)eax);
    t12 = arg_0x8;
    ((struct o_102dbba0_v259 *)eax)->f_20 = t12;
    t13 = arg_0x4;
    ((struct o_102dbba0_v259 *)eax)->f_8 = 0x102dbb78u;
    ((struct o_102dbba0_v259 *)eax)->f_c = (uintptr_t)c_102dbb79;
    ((struct o_102dbba0_v259 *)eax)->f_10 = (uintptr_t)c_102dbb8e;
    ((struct o_102dbba0_v259 *)eax)->f_14 = (uintptr_t)c_102eee8b;
    ((struct o_102dbba0_v259 *)eax)->f_18 = 0x102dbb9fu;
    ((struct o_102dbba0_v259 *)eax)->f_4 = 0u;
    ((struct o_102dbba0_v259 *)eax)->f_0 = 0u;
    ((struct o_102dbba0_v259 *)eax)->f_1c = (uintptr_t)t13;
    l_2a0.f_0 = 1u;
    l_2a4.f_0 = (uintptr_t)(&l_1b4);
    *out_eax = (uintptr_t)(&l_1b4);
    t14 = (XI_AT(-680) D3DX_jpeg_read_header(t13, (struct o_102ed575_1 *)(&l_1b4), 1u, edx, (*out_esi), &pnx_callee_eax, out_edx));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
E_102dbc64:;
    *out_esi = 0u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((uint32_t)isMMXprocessor(-648, 0x0u, (uintptr_t)((void *)ecx), (*out_ebp), (*out_edi), edx, (*out_ebp), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx));
    }
    t18 = ((struct o_101245d0_1 *)(*out_ecx));
    t19 = (*out_edx);
    eax = t17;
    ecx = (uintptr_t)t18;
    edx = t19;
E_102dbc6c:;
    if (eax == 0)
    {
    E_102dbc70:;
        ((struct o_100013c0_t3 *)&l_1b4.p_44)->f_0 = 1u;
    }
E_102dbc76:;
    l_288 = (void *)(&l_1b4);
    *(&l_278.a_4[1]) = (uintptr_t)c_102dbb5b;
    (XI_AT(-652) D3DX_jpeg_start_decompress(0u, ((struct o_101245d0_1 *)ecx), (struct o_102ed879_2 *)(&l_1b4), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    edx = t20;
E_102dbc8c:;
    l_288 = (void *)(intptr_t)0x32u;
    if ((*((uint32_t *)&l_1b4.p_68)) == 1u)
    {
        goto L_102dbcba;
    }
    eax = (*((uint32_t *)&l_1b4.p_68)) - 1u;
E_102dbc99:;
    if (eax != 2u)
    {
        ecx = (uintptr_t)(&l_1b4);
        goto L_102dbbeb;
    }
E_102dbca1:;
    t21 = *((uint32_t *)&l_1b4.p_5c);
    t22 = l_c;
    t22->a_0[0] = 0x16u;
    *(uintptr_t *)((unsigned char *)t22 + XI_BY(0x30, 0x60)) = (uint32_t)(t21 << 2u);
    eax = t21;
    ecx = t21 << 2u;
    esi = (uintptr_t)t22;
L_102dbcc8:;
E_102dbcc8:;
    t25 = *(uintptr_t *)((unsigned char *)((struct o_102dbba0_v321 *)esi) + XI_BY(0x34, 0x68));
    *(uintptr_t *)((unsigned char *)((struct o_102dbba0_v321 *)esi) + XI_BY(0x34, 0x68)) = 0u;
    t26 = *(uintptr_t *)((unsigned char *)((struct o_102dbba0_v321 *)esi) + XI_BY(0x40, 0x80));
    ((struct o_102dbba0_v321 *)esi)->a_0[3] = eax;
    t27 = *(uintptr_t *)((unsigned char *)&l_1b4 + XI_BY(0x60, 0x74));
    ((struct o_102dbba0_v321 *)esi)->a_0[4] = t27;
    ((struct o_102dbba0_v321 *)esi)->a_0[5] = 1u;
    if (t26 == 0)
    {
        goto L_102dbdf8;
    }
    eax = t27;
E_102dbce5:;
    t28 = (void *)XI_NARROW((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102dbba0_v331 *)esi) + XI_BY(0x30, 0x60))) * (uint32_t)eax);
    l_288 = t28;
    *(uintptr_t *)((unsigned char *)((struct o_102dbba0_v331 *)esi) + XI_BY(0x38, 0x70)) = 1u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t29 = (uint32_t)(XI_AT(-652) Allocator_Generic(XI_ROOM((uintptr_t)l_288), &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_102dbcf4:;
    t31 = l_288;
    ((struct o_102dbba0_v341 *)esi)->a_0[1] = eax;
    if (eax != 0)
    {
        ecx = (uintptr_t)t31;
        goto L_102dbd06;
    }
    ecx = (uintptr_t)t31;
L_102dbcfc:;
E_102dbcfc:;
    esi = 0x8007000eu;
    goto L_102dbdfa;
L_102dbcba:;
E_102dbcba:;
    t23 = *((uint32_t *)&l_1b4.p_5c);
    t24 = l_c;
    t24->a_0[0] = 0x32u;
    *(uintptr_t *)((unsigned char *)t24 + XI_BY(0x30, 0x60)) = t23;
    eax = t23;
    ecx = (uintptr_t)(&l_1b4);
    esi = (uintptr_t)t24;
    goto L_102dbcc8;
L_102dbd06:;
E_102dbd06:;
    l_288 = (void *)(intptr_t)1u;
    t32 = (*((uint32_t *)&l_1b4.p_5c)) * (*((uint32_t *)&l_1b4.p_68));
    l_28c.f_0 = t32;
    l_290.f_0 = 1u;
    l_294.f_0 = (uintptr_t)(&l_1b4);
    *out_eax = *((uintptr_t *)&l_1b4.f_4);
    *out_edx = edx;
    t33 = *((uintptr_t *)&l_1b4.f_4);
    t34 = (struct x_XiDateTime **)XI_CALL_AT(-644, (uintptr_t)((struct o_1010b790_v114 *)t33)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(&l_1b4), (uintptr_t)1u, (uintptr_t)t32, (uintptr_t)1u);
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    eax = (uintptr_t)t34;
    ecx = (uintptr_t)t35;
    edx = t36;
E_102dbd26:;
    l_8 = ((struct x_XiDateTime **)eax);
    if (((struct x_XiDateTime **)eax) == 0)
    {
        goto L_102dbcfc;
    }
    loc_8 = (uintptr_t)((struct x_XiDateTime **)eax);
E_102dbd30:;
    if (((uintptr_t *)esi)[0] != 0x32u)
    {
        eax = ((uintptr_t *)esi)[0];
    E_102dbd94:;
        if (eax == 0x16u)
        {
        E_102dbd99:;
            esi = ((struct o_102dbba0_v365 *)esi)->a_0[1];
        L_102dbddd:;
        E_102dbddd:;
            if ((*((uint32_t *)&l_1b4.p_78)) < (uint32_t)(*(uintptr_t *)((unsigned char *)&l_1b4 + XI_BY(0x60, 0x74))))
            {
                goto L_102dbd9e;
            }
        }
    }
    else
    {
    E_102dbd36:;
        if ((*((uint32_t *)&l_1b4.p_78)) < (uint32_t)(*(uintptr_t *)((unsigned char *)&l_1b4 + XI_BY(0x60, 0x74))))
        {
            ebx = (uintptr_t)((struct o_102dbba0_v366 *)esi)->f_4;
        E_102dbd4b:;
        L_102dbd50:;
        E_102dbd50:;
            l_288 = (void *)(intptr_t)1u;
            l_28c.f_0 = loc_8;
            l_290.f_0 = (uintptr_t)(&l_1b4);
            (XI_AT(-660) D3DX_jpeg_read_scanlines(loc_8, 1u, (*out_ebp), edx, (*out_esi), (uintptr_t)(&l_1b4), &pnx_callee_ebp, out_edx, &pnx_callee_esi));
            t37 = (*out_edx);
            edx = t37;
        E_102dbd60:;
            t38 = *((uint32_t *)&l_1b4.p_5c);
            t39 = *l_8;
            esi = (uintptr_t)t39;
            edi = (uintptr_t)((struct o_1011e4b0_v0 *)ebx);
            ecx = t38 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_1011e4b0_v5 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t38 & 3u;
            while (ecx)
            {
                ((struct o_1011e4b0_v12 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if ((*((uint32_t *)&l_1b4.p_78)) < (uint32_t)(*(uintptr_t *)((unsigned char *)&l_1b4 + XI_BY(0x60, 0x74))))
            {
                ebx = (uintptr_t)(((unsigned char *)((struct o_1011e4b0_v0 *)ebx) + ((int32_t)(*((uint32_t *)&l_1b4.p_5c))) * XI_BY(1, 5)));
                goto L_102dbd4d;
            }
        E_102dbd92:;
        }
    }
E_102dbdeb:;
    l_288 = (void *)(&l_1b4);
    (XI_AT(-652) D3DX_jpeg_finish_decompress(((void *)ecx), (struct o_102ed4ce_1 *)(&l_1b4), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t42 = (*out_edx);
    edx = t42;
E_102dbdf7:;
    ecx = (uintptr_t)(&l_1b4);
L_102dbdf8:;
E_102dbdf8:;
    esi = 0u;
    goto L_102dbdfa;
L_102dbd4d:;
E_102dbd4d:;
    loc_8 = (uintptr_t)l_8;
    goto L_102dbd50;
L_102dbd9e:;
E_102dbd9e:;
    l_288 = (void *)(intptr_t)1u;
    l_28c.f_0 = loc_8;
    l_290.f_0 = (uintptr_t)(&l_1b4);
    (XI_AT(-660) D3DX_jpeg_read_scanlines(loc_8, 1u, (*out_ebp), edx, (*out_esi), (uintptr_t)(&l_1b4), &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t40 = (*out_edx);
    edx = t40;
E_102dbdae:;
    eax = (uintptr_t)(*l_8);
    ecx = (uint32_t)esi + ((*((uint32_t *)&l_1b4.p_5c)) * 4u);
L_102dbdd9:;
E_102dbdd9:;
    if ((uint32_t)esi < (uint32_t)ecx)
    {
        goto L_102dbdc1;
    }
    loc_8 = (uintptr_t)l_8;
    goto L_102dbddd;
L_102dbdc1:;
E_102dbdc1:;
    t41 = (((((uint32_t)((struct o_102a6970_v1572 *)eax)->f_0) << 8u) | ((struct o_102a6970_v1572 *)eax)->f_1) << 8u) | ((struct o_102a6970_v1572 *)eax)->f_2;
    *((uintptr_t *)esi) = t41;
    eax = (uintptr_t)((((struct o_102a6970_v1572 *)eax) + (1)));
    edx = t41;
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    goto L_102dbdd9;
    return 0u;
}

#undef isMMXprocessor
#undef free_setjmp3_10316224_10316224
#undef l_1b4
#undef l_1f4
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadJPG(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXImage_LoadJPG(((a0) == 0x102dbbbbu ? 1u : (a0) == 0x102dbbe4u ? 2u : (a0) == 0x102dbbebu ? 3u : (a0) == 0x102dbbf5u ? 4u : (a0) == 0x102dbc08u ? 5u : (a0) == 0x102dbc1au ? 6u : (a0) == 0x102dbc64u ? 7u : (a0) == 0x102dbc6cu ? 8u : (a0) == 0x102dbc70u ? 9u : (a0) == 0x102dbc76u ? 10u : (a0) == 0x102dbc8cu ? 11u : (a0) == 0x102dbc99u ? 12u : (a0) == 0x102dbca1u ? 13u : (a0) == 0x102dbcbau ? 14u : (a0) == 0x102dbcc8u ? 15u : (a0) == 0x102dbce5u ? 16u : (a0) == 0x102dbcf4u ? 17u : (a0) == 0x102dbcfcu ? 18u : (a0) == 0x102dbd06u ? 19u : (a0) == 0x102dbd26u ? 20u : (a0) == 0x102dbd30u ? 21u : (a0) == 0x102dbd36u ? 22u : (a0) == 0x102dbd4bu ? 23u : (a0) == 0x102dbd4du ? 24u : (a0) == 0x102dbd50u ? 25u : (a0) == 0x102dbd60u ? 26u : (a0) == 0x102dbd92u ? 27u : (a0) == 0x102dbd94u ? 28u : (a0) == 0x102dbd99u ? 29u : (a0) == 0x102dbd9eu ? 30u : (a0) == 0x102dbdaeu ? 31u : (a0) == 0x102dbdc1u ? 32u : (a0) == 0x102dbdd9u ? 33u : (a0) == 0x102dbdddu ? 34u : (a0) == 0x102dbdebu ? 35u : (a0) == 0x102dbdf7u ? 36u : (a0) == 0x102dbdf8u ? 37u : (a0) == 0x102dbdfau ? 38u : (a0) == 0x102dbe06u ? 39u : 0u), (struct o_102dbba0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1011e4b0_v0 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (void *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21))))
