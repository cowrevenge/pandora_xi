/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108460 */
#define XI_TYPED
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"
#include "NetCellFont_InitBlock_101086c0.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: NetCellFont_TakeFreeBlock */
#ifdef XI_JUDGE32
#include "NetCellFont_TakeFreeBlock_10108990.h"
#ifdef XI_STACK
#define NetCellFont_TakeFreeBlock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(NetCellFont_TakeFreeBlock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define NetCellFont_TakeFreeBlock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(NetCellFont_TakeFreeBlock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t NetCellFont_TakeFreeBlock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define NetCellFont_TakeFreeBlock(sp, ...) (NetCellFont_TakeFreeBlock)(__VA_ARGS__)
#endif
/* not converted yet: free_CxxThrowException_10315aae */
#ifdef XI_JUDGE32
#include "free_CxxThrowException_10315aae_10315aae.h"
#ifdef XI_STACK
#define free_CxxThrowException_10315aae(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(free_CxxThrowException_10315aae)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define free_CxxThrowException_10315aae(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(free_CxxThrowException_10315aae)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t free_CxxThrowException_10315aae(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_CxxThrowException_10315aae(sp, ...) (free_CxxThrowException_10315aae)(__VA_ARGS__)
#endif
uint32_t FFWCaBuildQueryBlock_do_TakeFreeBlock(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10108460_3 *arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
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
            ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10108478;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1010847f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108487;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010848f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108498;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101084a0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101084a7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101084b0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101084b2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101084be;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101084c7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101084e8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101084f5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108507;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108509;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108511;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10108515;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10108539;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg2->f_4 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)arg2;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101084a0;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = (uintptr_t)arg2;
    esi = arg2->f_4;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_10108478:;
E_10108478:;
    t1 = ((struct o_10004760_2 *)esi)->f_8;
    if (((uint16_t)t1) == 0u)
    {
        goto L_101084a0;
    }
E_1010847f:;
    l_20.f_0 = arg1;
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = NetCellFont_TakeFreeBlock(-36, 0x0u, esi, arg1, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10108487:;
    if (eax != 0)
    {
        goto L_10108539;
    }
E_1010848f:;
    if (((struct o_1000be50_v51 *)esi)->f_4 != 0u)
    {
        ebx = (uintptr_t)((struct o_1000be50_v51 *)esi);
        esi = ((struct o_1000be50_v51 *)esi)->f_4;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_10108478;
    }
    ebx = (uintptr_t)((struct o_1000be50_v51 *)esi);
E_10108498:;
    if (eax != 0)
    {
        goto L_10108539;
    }
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_101084a0:;
E_101084a0:;
    if (arg2->f_8 == 0u)
    {
        eax = arg2->f_8;
    E_101084b2:;
        t9 = arg2->f_10;
        l_20.f_0 = t9;
        *out_eax = eax;
        {
            l_1c.f_0 = loc_1c;
            l_18.f_0 = loc_18;
            t10 = (XI_AT(-36) fn_10312fd6(t9, out_ecx));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = arg2->f_8;
    E_101084a7:;
        t5 = arg2->f_10;
        l_20.f_0 = t5;
        *out_eax = eax;
        *out_edx = edx;
        t6 = XI_CALL_AT(-28, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)t5);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    E_101084b0:;
    }
E_101084be:;
    if (eax != 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
    E_101084c7:;
        t13 = ((uint32_t)eax & 0xffff0000u) | arg2->f_10;
        l_4.f_0 = t13;
        l_20.f_0 = (uintptr_t)(&g_1034b694);
        l_24.f_0 = (uintptr_t)(&l_c);
        l_c.f_0 = 0u;
        l_8.f_0 = arg1;
        *out_eax = (uintptr_t)(&l_c);
        *out_ecx = 0u;
        {
            pnx_callee_eax = (*out_eax);
            t14 = ((uint32_t)free_CxxThrowException_10315aae(-40, 0x0u, in_df, (*out_ebp), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&l_c), (uintptr_t)(&g_1034b694), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_101084e8:;
    t17 = ((uint32_t)ecx & 0xffff0000u) | arg2->f_10;
    l_20.f_0 = t17;
    l_24.f_0 = (uintptr_t)arg2;
    NetCellFont_InitBlock((struct o_101086c0_0 *)esi, (uintptr_t)arg2, t17, out_edx);
E_101084f5:;
    ((struct o_1005e3a0_1 *)esi)->f_0 = (uintptr_t)((struct o_100213e0_2 *)ebx);
    t18 = ((struct o_100213e0_2 *)ebx)->f_4;
    ((struct o_1005e3a0_1 *)esi)->f_4 = t18;
    ((struct o_100213e0_2 *)ebx)->f_4 = (uintptr_t)((struct o_1005e3a0_1 *)esi);
    if (((struct o_1005e3a0_1 *)esi)->f_4 == 0)
    {
        eax = ((struct o_1005e3a0_1 *)esi)->f_4;
        edx = t18;
    }
    else
    {
        eax = ((struct o_1005e3a0_1 *)esi)->f_4;
        edx = t18;
    E_10108507:;
        ((struct o_10010020_4 *)eax)->f_0 = esi;
    }
E_10108509:;
    l_20.f_0 = arg1;
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = NetCellFont_TakeFreeBlock(-36, 0x0u, esi, arg1, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10108511:;
    if (eax == 0)
    {
    E_10108515:;
        t21 = ((uint32_t)eax & 0xffff0000u) | arg2->f_10;
        l_4.f_0 = t21;
        l_20.f_0 = (uintptr_t)(&g_1034b694);
        l_24.f_0 = (uintptr_t)(&l_c);
        l_c.f_0 = 1u;
        l_8.f_0 = arg1;
        *out_eax = (uintptr_t)(&l_c);
        {
            pnx_callee_eax = (*out_eax);
            t22 = ((uint32_t)free_CxxThrowException_10315aae(-40, 0x0u, in_df, (*out_ebp), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&l_c), (uintptr_t)(&g_1034b694), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t22;
    }
L_10108539:;
E_10108539:;
    t23 = ((struct o_10010d10_0 *)eax)->f_6 - 8u;
    t24 = (uintptr_t)((struct o_10010d10_0 *)eax);
    edi = (uint32_t)t24 + 8u;
    eax = 0x55555555u;
    ecx = t23 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t23 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edi = (uint32_t)t24 + 8u;
    eax = 0xcdcdcdcdu;
    ecx = (uint32_t)arg1 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg1 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = (uint32_t)t24 + 8u;
    return (uint32_t)t24 + 8u;
}

#undef NetCellFont_TakeFreeBlock
#undef free_CxxThrowException_10315aae
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryBlock_do_TakeFreeBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FFWCaBuildQueryBlock_do_TakeFreeBlock(((a0) == 0x10108478u ? 1u : (a0) == 0x1010847fu ? 2u : (a0) == 0x10108487u ? 3u : (a0) == 0x1010848fu ? 4u : (a0) == 0x10108498u ? 5u : (a0) == 0x101084a0u ? 6u : (a0) == 0x101084a7u ? 7u : (a0) == 0x101084b0u ? 8u : (a0) == 0x101084b2u ? 9u : (a0) == 0x101084beu ? 10u : (a0) == 0x101084c7u ? 11u : (a0) == 0x101084e8u ? 12u : (a0) == 0x101084f5u ? 13u : (a0) == 0x10108507u ? 14u : (a0) == 0x10108509u ? 15u : (a0) == 0x10108511u ? 16u : (a0) == 0x10108515u ? 17u : (a0) == 0x10108539u ? 18u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10108460_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
