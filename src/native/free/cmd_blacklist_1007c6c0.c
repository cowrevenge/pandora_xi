/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c6c0 */
#define XI_TYPED
#include "cmd_blacklist_1007c6c0.h"

/* not converted yet: cmd_query_player_by_name */
#ifdef XI_JUDGE32
#include "cmd_query_player_by_name_1007c740.h"
#ifdef XI_STACK
#define cmd_query_player_by_name(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(cmd_query_player_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define cmd_query_player_by_name(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(cmd_query_player_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t cmd_query_player_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define cmd_query_player_by_name(sp, ...) (cmd_query_player_by_name)(__VA_ARGS__)
#endif
/* not converted yet: YkWndBlackMain_YkWndBlackMain_OpenBlack */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#ifdef XI_STACK
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (YkWndBlackMain_YkWndBlackMain_OpenBlack)((struct YkWndBlackMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (YkWndBlackMain_YkWndBlackMain_OpenBlack)((struct YkWndBlackMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkWndBlackMain_YkWndBlackMain_OpenBlack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(sp, ...) (YkWndBlackMain_YkWndBlackMain_OpenBlack)(__VA_ARGS__)
#endif
uint32_t cmd_blacklist(uint32_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t zf;
    if (((int32_t)g_1047d490) < 3)
    {
        eax = g_1047d490;
        goto L_1007c72b;
    }
    t1 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    t2 = g_103551e0;
    esi = t1;
    edi = (uintptr_t)(&g_10357dd8);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = t1;
        edx = t2;
        goto L_1007c701;
    }
    edx = t2;
    t3 = ((struct o_10078260_v91 *)edx)->f_8;
    *out_edx = edx;
    ((uint32_t)cmd_query_player_by_name(-20, (uintptr_t)((void *)(*out_ecx)), t3, (uintptr_t)c_1007c7c0, edx, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return arg3;
L_1007c701:;
    esi = eax;
    edi = (uintptr_t)(&g_10357da0);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007c736;
    }
    t5 = ((struct o_10078260_v91 *)edx)->f_8;
    *out_edx = edx;
    ((uint32_t)cmd_query_player_by_name(-20, (uintptr_t)((void *)(*out_ecx)), t5, (uintptr_t)c_1007c920, edx, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return arg3;
L_1007c72b:;
    *out_edx = in_edx;
    (YkWndBlackMain_YkWndBlackMain_OpenBlack(-12, (uintptr_t)((struct o_10663494 *)&g_10662e98.f_5fc)->f_0, 0u, 0u, edi, edx, esi, zf, out_ecx, out_edx), 0u);
    t7 = (*out_edx);
    edx = t7;
L_1007c736:;
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

#undef cmd_query_player_by_name
#undef YkWndBlackMain_YkWndBlackMain_OpenBlack

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_blacklist(a0, a1, a2, a3, a4, a5) (XI_SP(a3) cmd_blacklist((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
