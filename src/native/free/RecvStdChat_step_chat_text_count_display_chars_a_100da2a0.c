/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da2a0 */
#define XI_TYPED
#include "RecvStdChat_step_chat_text_count_display_chars_a_100da2a0.h"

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
/* not converted yet: chat_text_count_display_chars */
#ifdef XI_JUDGE32
#include "chat_text_count_display_chars_1018fc40.h"
#ifdef XI_STACK
#define chat_text_count_display_chars(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(chat_text_count_display_chars)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define chat_text_count_display_chars(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(chat_text_count_display_chars)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t chat_text_count_display_chars(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define chat_text_count_display_chars(sp, ...) (chat_text_count_display_chars)(__VA_ARGS__)
#endif
uintptr_t RecvStdChat_step_chat_text_count_display_chars_a(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg8, uint32_t arg9, struct x_menu_conf1 *arg10, struct x_menu_conf1 *arg11, uint32_t arg12, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_edx, uint32_t in_of, uint32_t arg_0x1c, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        *out_ecx = (uintptr_t)self;
        ((uint32_t)chat_text_count_display_chars(-16, 0u, (uint32_t)(*out_edx), (uintptr_t)arg10, out_ecx, out_edx));
    }
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = in_cf;
    t4 = in_of;
    {
        *out_ecx = t1;
        t5 = ((uint32_t)chat_text_count_display_chars(-20, 0u, (uint32_t)(*out_edx), (uintptr_t)arg11, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    t7 = (uint8_t)arg_0x1c;
    eax = (t5 & 0xffffff00u) | t7;
    ecx = ((uint32_t)t6 & 0xffffff00u) | 0xau;
    cf = in_cf;
    of = in_of;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)ecx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    arg_0x1c = (arg_0x1c & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)(((uint8_t)arg8) + ((uint8_t)eax))) + 0x24u)))) << 0);
    if (((uint8_t)(((uint8_t)(((uint8_t)arg8) + ((uint8_t)eax))) + 0x24u)) < 0x2fu)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint8_t)arg8) + ((uint8_t)eax))) + 0x24u));
        goto L_100da2d5;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint8_t)arg8) + ((uint8_t)eax))) + 0x24u));
    if (((uint8_t)eax) < 0x4du)
    {
        goto L_100da2da;
    }
L_100da2d5:;
    arg_0x1c = (arg_0x1c & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x2fu)) << 0);
L_100da2da:;
    if (((uint8_t)arg12) == 0u)
    {
        goto L_100da32e;
    }
    t8 = (uint8_t)arg_0x1c;
    {
        l_28.f_0 = arg9;
        pnx_callee_eax = reg_eax;
        ntSysChatPrint(-68, 0x0u, arg4, arg5, (uintptr_t)(&g_10360214), arg1, arg2, arg3, 0u, in_cf, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, arg2, arg3, arg4, arg5, (uintptr_t)(&g_10360214));
    }
    return reg_eax;
L_100da32e:;
    t9 = (uint8_t)arg_0x1c;
    {
        l_20.f_0 = arg9;
        pnx_callee_eax = reg_eax;
        ntSysChatPrint(-60, 0x0u, arg4, arg5, (uintptr_t)(&g_10360200), arg1, arg2, arg3, 0u, in_cf, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, arg2, arg3, arg4, arg5, (uintptr_t)(&g_10360200));
    }
    return reg_eax;
}

#undef ntSysChatPrint
#undef chat_text_count_display_chars
#undef l_20
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat_step_chat_text_count_display_chars_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) RecvStdChat_step_chat_text_count_display_chars_a((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
