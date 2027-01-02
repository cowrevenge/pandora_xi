/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1eb2 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_do_SearthPcNameIndex_100a1eb2.h"
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "fn_10312090_10312090.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t recv_do_SearthPcNameIndex(uint32_t pnx_entry, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_100ad5e0_1 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-392)))
#define l_180 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-384)))
#define l_161 (*(uint8_t *)(uintptr_t)(xi_my + (-353)))
#define l_160 (*(struct o_n23096 *)(uintptr_t)(xi_my + (-352)))
#define l_120 (*(struct o_101b7d00_7 *)(uintptr_t)(xi_my + (-288)))
#define l_100 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_100013c0_t3 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_10005a40_v6146 l_1a4;
    struct o_10005a40_v6146 l_1a0;
    struct o_100013c0_t3 l_19c;
    struct o_100013c0_t3 l_198;
    struct o_100013c0_t3 l_194;
    struct o_100013c0_t3 l_190;
    struct o_100ad5e0_1 l_18c;
    struct o_10001520_v178 *l_188;
    struct x_YmMcb l_180;
    uint8_t l_161;
    struct o_n23096 l_160;
    struct o_101b7d00_7 l_120;
    struct o_10001520_v178 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1a0;
    uintptr_t loc_1a4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10001520_v178 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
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
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1ede;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1eed;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1ef2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1ef4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f05;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f10;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f20;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f2d;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f33;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = (*out_ecx) - 0x40u;
            goto E_100a1f40;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = (*out_ecx) - 0x40u;
            goto E_100a1f44;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = (*out_ecx) - 0x40u;
            goto E_100a1f4c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = machine_ebx - 0x20u;
            goto E_100a1f52;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = (*out_ecx) - 0x40u;
            goto E_100a1f5d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = machine_ebx - 0x20u;
            goto E_100a1f63;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1a4 = l_1a4.f_0;
            loc_1a0 = l_1a0.f_0;
            in_ebp = machine_ebx - 0x20u;
            goto E_100a1f6c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = machine_ebx - 0x20u;
            goto E_100a1f71;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f8a;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1f94;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = (uint32_t)(*out_eax) - 0x40u;
            goto E_100a1f9a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1a0 = l_1a0.f_0;
            in_ebp = machine_ebx - 0x20u;
            goto E_100a1fa5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1faa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1fad;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1fc9;
        default:
            break;
    }
    l_194.f_0 = in_ebx;
    l_198.f_0 = in_esi;
    l_19c.f_0 = in_edi;
    esi = (uintptr_t)(&g_10488d08);
    edi = (uintptr_t)(&l_100);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uint32_t)in_ebp + 0x20u;
    edi = (uintptr_t)(&g_10488d08);
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100a1070_v153 *)edi)->a_0[0].a_0[0].f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0u;
    ecx = (uint32_t)in_ebp + 0x50u;
L_100a1ede:;
E_100a1ede:;
    t1 = *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_120 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t1;
    if (((int32_t)eax) >= 16)
    {
    E_100a1ef2:;
        edx = ((uintptr_t *)ecx)[0];
    }
    else
    {
    E_100a1eed:;
        edx = ((uintptr_t *)ecx)[-16];
    }
E_100a1ef4:;
    *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)edx;
    if (((int32_t)((uint32_t)eax + 4u)) < 32)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uint32_t)ecx + 4u;
        goto L_100a1ede;
    }
    ecx = (uint32_t)ecx + 4u;
E_100a1f05:;
    t2 = ((struct o_100a1eb2_v179 *)in_ebp)->f_b;
    l_160.a_0[0].f_0_1 = (uint8_t)0u;
    if ((t2 & 0x80u) != 0u)
    {
        goto L_100a1f8a;
    }
E_100a1f10:;
    l_1a0.f_0 = (uint32_t)((uint32_t)in_ebp + 0x20u);
    l_1a4.f_0 = (uintptr_t)(&g_1035bb48);
    l_1a8.f_0 = (uintptr_t)(&l_160);
    *out_ebx = (uint32_t)in_ebp + 0x20u;
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = edx;
    {
        l_1a0.f_0 = (uint32_t)((uint32_t)in_ebp + 0x20u);
        pnx_callee_eax = (*out_eax);
        t3 = fn_10312031(-428, 0x0u, (*out_ecx), (uintptr_t)(&l_160), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_160), (uintptr_t)(&g_1035bb48));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100a1f20:;
    if (((struct o_100a1eb2_v198 *)in_ebp)->f_40 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a1eb2_v198 *)in_ebp)->f_40;
        goto L_100a1f33;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a1eb2_v198 *)in_ebp)->f_40;
E_100a1f2d:;
    t5 = ((struct o_100a1eb2_v203 *)in_ebp)->f_e;
    if (!(t5 & 1u))
    {
        goto L_100a1fad;
    }
L_100a1f33:;
E_100a1f33:;
    l_1a0.f_0 = 0x20u;
    if (((uint32_t)((struct o_1004e8d0_v14007 *)in_ebp)->f_4 & 0xff000000u) != 0u)
    {
        ebp = ((struct o_1004e8d0_v14007 *)in_ebp)->f_4;
    E_100a1f5d:;
        l_1a4.f_0 = ebp;
        *out_eax = eax;
        *out_ecx = (uint32_t)in_ebp + 0x40u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (ActerBuff_GetStringByIdLookup(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_100a1f63:;
        l_1a4.f_0 = eax;
        l_1a8.f_0 = (uintptr_t)(&l_180);
        loc_1a0 = l_1a0.f_0;
        loc_1a4 = eax;
        eax = (uintptr_t)(&l_180);
    }
    else
    {
        ebp = ((struct o_1004e8d0_v14007 *)in_ebp)->f_4;
    E_100a1f40:;
        if (((uint8_t)eax) == 0u)
        {
        E_100a1f4c:;
            l_1a4.f_0 = ebp;
            *out_eax = eax;
            t6 = (XI_AT(-424) SearthPcNameIndex((void *)(&((struct o_100a1eb2_v228 *)in_ebp)->p_40), ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t7 = (*out_ecx);
            eax = t6;
            ecx = t7;
        E_100a1f52:;
            l_1a4.f_0 = eax;
            l_1a8.f_0 = (uintptr_t)(&l_180);
            edx = (uintptr_t)(&l_180);
            loc_1a0 = l_1a0.f_0;
            loc_1a4 = eax;
        }
        else
        {
        E_100a1f44:;
            l_1a4.f_0 = (uint32_t)((uint32_t)in_ebp + 0x40u);
            l_1a8.f_0 = (uintptr_t)(&l_180);
            ecx = (uintptr_t)(&l_180);
            loc_1a0 = 0x20u;
            loc_1a4 = (uint32_t)in_ebp + 0x40u;
        }
    }
E_100a1f6c:;
    t11 = fn_10312090((struct o_10001520_v178 *)(&l_180), loc_1a4, loc_1a0, eax, (*out_edx), out_edx);
    eax = t11;
E_100a1f71:;
    l_161 = (uint8_t)0u;
    l_1a0.f_0 = (uintptr_t)(&l_180);
    l_1a4.f_0 = (uintptr_t)(&g_1035bb48);
    l_1a8.f_0 = (uintptr_t)(&l_160);
    ecx = (uintptr_t)(&l_180);
    edx = (uintptr_t)(&l_160);
    loc_1a0 = (uintptr_t)(&l_180);
L_100a1fa5:;
E_100a1fa5:;
    *out_ebx = (uint32_t)in_ebp + 0x20u;
    {
        l_1a0.f_0 = loc_1a0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-428, 0x0u, (*out_ecx), (uintptr_t)(&l_160), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_160), (uintptr_t)(&g_1035bb48)));
    }
E_100a1faa:;
L_100a1fad:;
E_100a1fad:;
    l_1a0.f_0 = 0u;
    l_1a4.f_0 = 0u;
    l_1a8.f_0 = 0u;
    l_1ac.f_0 = (uintptr_t)(&l_18c);
    l_1b0.f_0 = 1u;
    t13 = l_188;
    l_1b4.f_0 = (uintptr_t)t13;
    l_1b8.f_0 = (uintptr_t)(&l_160);
    {
        l_1a4.f_0 = 0u;
        t14 = (XI_AT(-444) XiEvent_CreateAndAddIfListNotEmpty((void *)(&l_18c), &l_18c, 0u, 0u, (struct o_100ad660_4 *)(&l_160), t13, 1u, (uintptr_t)(&l_160), (uintptr_t)t13, (uintptr_t)(&l_160), out_ecx, out_edx));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100a1fc9:;
    esi = (uintptr_t)(&l_120);
    edi = (uintptr_t)(&g_10488800);
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_1009f3f0_v1 *)edi)->a_0[0] = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&l_100);
    edi = (uintptr_t)(&g_10488d08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100a1070_v153 *)edi)->a_0[0].a_0[0].f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_194.f_0;
    *out_esi = l_198.f_0;
    *out_edi = l_19c.f_0;
    *out_ebp = l_190.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a1f8a:;
E_100a1f8a:;
    if (((struct o_100a1eb2_v198 *)in_ebp)->f_40 == 0u)
    {
        goto L_100a1fad;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100a1eb2_v198 *)in_ebp)->f_40;
E_100a1f94:;
    t12 = ((struct o_100a1eb2_v203 *)in_ebp)->f_e;
    if ((t12 & 2u) == 0u)
    {
        goto L_100a1fad;
    }
E_100a1f9a:;
    l_1a0.f_0 = (uint32_t)((uint32_t)in_ebp + 0x40u);
    l_1a4.f_0 = (uintptr_t)(&g_1035bb48);
    l_1a8.f_0 = (uintptr_t)(&l_160);
    eax = (uintptr_t)(&l_160);
    loc_1a0 = (uint32_t)in_ebp + 0x40u;
    goto L_100a1fa5;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_120
#undef l_160
#undef l_161
#undef l_180
#undef l_188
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_SearthPcNameIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) recv_do_SearthPcNameIndex(((a0) == 0x100a1edeu ? 1u : (a0) == 0x100a1eedu ? 2u : (a0) == 0x100a1ef2u ? 3u : (a0) == 0x100a1ef4u ? 4u : (a0) == 0x100a1f05u ? 5u : (a0) == 0x100a1f10u ? 6u : (a0) == 0x100a1f20u ? 7u : (a0) == 0x100a1f2du ? 8u : (a0) == 0x100a1f33u ? 9u : (a0) == 0x100a1f40u ? 10u : (a0) == 0x100a1f44u ? 11u : (a0) == 0x100a1f4cu ? 12u : (a0) == 0x100a1f52u ? 13u : (a0) == 0x100a1f5du ? 14u : (a0) == 0x100a1f63u ? 15u : (a0) == 0x100a1f6cu ? 16u : (a0) == 0x100a1f71u ? 17u : (a0) == 0x100a1f8au ? 18u : (a0) == 0x100a1f94u ? 19u : (a0) == 0x100a1f9au ? 20u : (a0) == 0x100a1fa5u ? 21u : (a0) == 0x100a1faau ? 22u : (a0) == 0x100a1fadu ? 23u : (a0) == 0x100a1fc9u ? 24u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
