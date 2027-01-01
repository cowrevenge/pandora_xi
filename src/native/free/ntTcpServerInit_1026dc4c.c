/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dc4c */
#define XI_TYPED
#include "ntTcpServerInit_1026dc4c.h"
#include "FontGlyphCache_MarkState3_1026db44.h"
#include "ntTcpServerInit_step_nt_queue_push_1026d771.h"
#include "ntTcp_init_socket_state_1026d72c.h"
#include "perror_fragment_10316dab.h"

/* not converted yet: tcpCloseList */
#ifdef XI_JUDGE32
#include "tcpCloseList_1026cc50.h"
#ifdef XI_STACK
#define tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (tcpCloseList)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (tcpCloseList)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void tcpCloseList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define tcpCloseList(sp, ...) (tcpCloseList)(__VA_ARGS__)
#endif
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
uint32_t ntTcpServerInit(uint32_t pnx_entry, void *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_1026dc4c_v49 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026dc6a;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026dc6f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dca7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dca9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dcca;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dccc;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1026dcd3;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dcfa;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dcfc;
        case 10:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026dcfe;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1026dd00;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    g_103907e4 = (uint8_t)2u;
    g_1099aeac = 0;
    if (g_1099aeac == 0)
    {
        goto L_1026dc6f;
    }
E_1026dc6a:;
E_1026dcfe:;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_1026dcd3:;
E_1026dcd3:;
    l_c.f_0 = (uintptr_t)(&g_103b1010);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = XI_CALL_AT(-8, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b1010));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t16;
    t17 = (uint32_t)perror_fragment(0u);
    t18 = (*out_edx);
    l_c.f_0 = (uintptr_t)g_1099aeac;
    *out_ecx = (uintptr_t)g_1099aeac;
    *out_edx = t18;
    t19 = g_1099aeac;
    {
        pnx_callee_eax = (*out_eax);
        (FontGlyphCache_MarkState3((uintptr_t)t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = 0u;
    ecx = t20;
    edx = t21;
L_1026dd00:;
E_1026dd00:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t22 = l_8.f_0;
    t23 = (uint32_t)perror_fragment(0u);
    t24 = (*out_edx);
    *out_esi = t22;
    *out_ebp = l_4.f_0;
    *out_edx = t24;
    return t23;
L_1026dc6f:;
E_1026dc6f:;
    g_1099aeac = (struct o_1026dc4c_v49 *)(&g_1068a328);
    l_c.f_0 = 0x1007cu;
    l_10.f_0 = (uintptr_t)(&g_103907e8);
    l_14.f_0 = (uintptr_t)g_1099aeac;
    *out_eax = (uintptr_t)g_1099aeac;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_1099aeac;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebp;
        t2 = ((uint32_t)fn_103169e0(-24, 0x0u, t1, (uintptr_t)(&g_103907e8), 0x1007cu, in_df, (*out_eax), (*out_ecx), reg_edi, (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (tcpCloseList(-12, 0x0u, in_df, (uint32_t)(*out_ebp), reg_edi, t4, (*out_esi), reg_edi, (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&g_1068a328);
    *out_ecx = t6;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = t7;
        t8 = ((XI_AT(-16) ntTcp_init_socket_state((struct o_1026d72c_0 *)(&g_1068a328), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_1026dca9;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1026dca7:;
E_1026dcfc:;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1026dcd3;
L_1026dca9:;
E_1026dca9:;
    l_c.f_0 = 0x10u;
    l_10.f_0 = 0x10u;
    l_14.f_0 = 0x400u;
    l_18.f_0 = 0x10u;
    l_1c.f_0 = (uintptr_t)(&g_1081a928);
    l_20.f_0 = (uintptr_t)(&g_1089a928);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (XI_AT(-36) ntTcpServerInit_step_nt_queue_push(0x400u, 0x10u, 0x10u, (struct o_1026d771_3 *)(&g_1089a928), 0x10u, (uint32_t)(*out_ebp), (*out_edx), (uintptr_t)(&g_1081a928), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_ebp, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1026dccc;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_1026dcca:;
E_1026dcfa:;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1026dcd3;
L_1026dccc:;
E_1026dccc:;
    eax = 1u;
    goto L_1026dd00;
    return 0u;
}

#undef tcpCloseList
#undef fn_103169e0
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpServerInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a8) ntTcpServerInit(((a0) == 0x1026dc6au ? 1u : (a0) == 0x1026dc6fu ? 2u : (a0) == 0x1026dca7u ? 3u : (a0) == 0x1026dca9u ? 4u : (a0) == 0x1026dccau ? 5u : (a0) == 0x1026dcccu ? 6u : (a0) == 0x1026dcd3u ? 7u : (a0) == 0x1026dcfau ? 8u : (a0) == 0x1026dcfcu ? 9u : (a0) == 0x1026dcfeu ? 10u : (a0) == 0x1026dd00u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
