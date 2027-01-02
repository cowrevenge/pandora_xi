/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebb00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTradeMyListSet_100ebb00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

/* not converted yet: ntSysChatPrint */
#ifdef XI_JUDGE32
#include "ntSysChatPrint_100d9b20.h"
#ifdef XI_STACK
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t ntSysChatPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ntSysChatPrint(sp, ...) (ntSysChatPrint)(__VA_ARGS__)
#endif
uintptr_t gcItemTradeMyListSet(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb0b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb21;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb25;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb29;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb2d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb31;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb3a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb4c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb50;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100ebb73;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100ebb4c;
    }
    ecx = g_104dfd98;
E_100ebb0b:;
    eax = 0u;
    ecx = (uint32_t)ecx + 0x194c6u;
L_100ebb21:;
E_100ebb21:;
    if (eax == (uint8_t)arg3)
    {
        goto L_100ebb31;
    }
E_100ebb25:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100ebb31;
    }
E_100ebb29:;
    if (eax == 0)
    {
        goto L_100ebb31;
    }
E_100ebb2d:;
    if ((*((uint8_t *)ecx)) == ((uint8_t)arg1))
    {
        goto L_100ebb50;
    }
L_100ebb31:;
E_100ebb31:;
    if (((uint32_t)eax + 1u) < 0xau)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 8u;
        goto L_100ebb21;
    }
    eax = (uint32_t)eax + 1u;
    ecx = (uint32_t)ecx + 8u;
E_100ebb3a:;
    *out_eax = eax;
    *out_edx = (uint8_t)arg3;
    t5 = gcZoneSendQueSearch((uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x34u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edx = t6;
        goto L_100ebb73;
    }
    eax = t5;
L_100ebb4c:;
E_100ebb4c:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_100ebb50:;
E_100ebb50:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint8_t)arg3;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x80u, (*out_edx), 9u, 0x80u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ebx = arg1;
    {
        l_c.f_0 = 9u;
        pnx_callee_eax = (*out_eax);
        t4 = ntSysChatPrint(-40, 0x0u, 0u, 0u, t1, 9u, 0u, 0u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 9u, 0u, 0u, 0u, 0u, t1);
    }
    *out_ebx = in_ebx;
    return (uint32_t)t4 & 0xffffff00u;
L_100ebb73:;
E_100ebb73:;
    ((struct o_100ebb00_v82 *)eax)->f_a = (uint8_t)((uint8_t)arg1);
    ((struct o_100ebb00_v82 *)eax)->f_4 = arg2;
    ((struct o_100ebb00_v82 *)eax)->f_b = (uint8_t)((uint8_t)arg3);
    t7 = *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + ((uint8_t)arg1) * XI_BY(44, 48));
    t8 = g_104dfd98;
    ((struct o_100ebb00_v82 *)eax)->f_8 = (uint16_t)((uint16_t)t7);
    *out_eax = (uintptr_t)((struct o_100ebb00_v82 *)eax);
    t9 = enQueSet((struct o_100ddd20_0 *)((struct o_100ebb00_v82 *)eax), 0xcu, 0u, out_edx);
    *out_ebx = in_ebx;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

#undef ntSysChatPrint
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTradeMyListSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcItemTradeMyListSet(((a0) == 0x100ebb0bu ? 1u : (a0) == 0x100ebb21u ? 2u : (a0) == 0x100ebb25u ? 3u : (a0) == 0x100ebb29u ? 4u : (a0) == 0x100ebb2du ? 5u : (a0) == 0x100ebb31u ? 6u : (a0) == 0x100ebb3au ? 7u : (a0) == 0x100ebb4cu ? 8u : (a0) == 0x100ebb50u ? 9u : (a0) == 0x100ebb73u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
