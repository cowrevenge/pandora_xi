/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da770 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da770_101da770.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndAuctionItem_Open_101d8140.h"

/* not converted yet: YkWndAuctionMain_fn_101da6a0 */
#ifdef XI_JUDGE32
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#ifdef XI_STACK
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndAuctionMain_fn_101da6a0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndAuctionMain_fn_101da6a0(sp, ...) (YkWndAuctionMain_fn_101da6a0)(__VA_ARGS__)
#endif
uintptr_t YkWndAuctionMain_fn_101da770(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101d8140_12 *t2;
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
            in_edx = (*out_edx);
            goto E_101da77f;
        case 2:
            in_edx = (*out_edx);
            goto E_101da786;
        case 3:
            in_edx = (*out_edx);
            goto E_101da79c;
        case 4:
            in_edx = (*out_edx);
            goto E_101da7b2;
        case 5:
            in_edx = (*out_edx);
            goto E_101da7c8;
        case 6:
            in_edx = (*out_edx);
            goto E_101da7de;
        case 7:
            in_edx = (*out_edx);
            goto E_101da7f4;
        case 8:
            in_edx = (*out_edx);
            goto E_101da80a;
        case 9:
            in_edx = (*out_edx);
            goto E_101da80e;
        case 10:
            in_edx = (*out_edx);
            goto E_101da812;
        case 11:
            in_edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_101da814;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_101da828;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101da828;
    }
E_101da77f:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_101da786;
        case 1:
            goto L_101da79c;
        case 2:
            goto L_101da7b2;
        case 5:
            goto L_101da7c8;
        case 6:
            goto L_101da7de;
        case 8:
            goto L_101da7f4;
        case 4:
            goto L_101da80a;
        case 7:
            goto L_101da80e;
        case 3:
            goto L_101da812;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101da786:;
E_101da786:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef54), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101da79c:;
E_101da79c:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef2c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101da7b2:;
E_101da7b2:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef18), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101da7c8:;
E_101da7c8:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef04), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101da7de:;
E_101da7de:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037eef0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101da7f4:;
E_101da7f4:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037eec8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_101da80a:;
E_101da80a:;
    loc_4 = 0x22u;
L_101da814:;
E_101da814:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t2 = (YkWndAuctionMain_fn_101da6a0(-8, loc_4, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_101d8140_12 *)pnx_callee_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (uintptr_t)t2;
        t4 = ((XI_AT(-12) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_101d8140_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101da828:;
E_101da828:;
    *out_edx = edx;
    return eax;
L_101da80e:;
E_101da80e:;
    loc_4 = 0x23u;
    goto L_101da814;
L_101da812:;
E_101da812:;
    loc_4 = 0x21u;
    goto L_101da814;
    return 0u;
}

#undef YkWndAuctionMain_fn_101da6a0
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da770(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndAuctionMain_fn_101da770(((a0) == 0x101da77fu ? 1u : (a0) == 0x101da786u ? 2u : (a0) == 0x101da79cu ? 3u : (a0) == 0x101da7b2u ? 4u : (a0) == 0x101da7c8u ? 5u : (a0) == 0x101da7deu ? 6u : (a0) == 0x101da7f4u ? 7u : (a0) == 0x101da80au ? 8u : (a0) == 0x101da80eu ? 9u : (a0) == 0x101da812u ? 10u : (a0) == 0x101da814u ? 11u : (a0) == 0x101da828u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
