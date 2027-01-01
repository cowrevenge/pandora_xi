/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da5e0 */
#define XI_TYPED
#include "RecvStdChat_inner_step_100da5e0.h"
#include "FsTextInput_fn_101b7260_101b7260.h"
#include "RecvStdChat_wraps_do_iswspace_101bceb0.h"
#include "config_get_value_10193850.h"

/* not converted yet: chat_do_ClassifyChar */
#ifdef XI_JUDGE32
#include "chat_do_ClassifyChar_1018fd30.h"
#ifdef XI_STACK
#define chat_do_ClassifyChar(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(chat_do_ClassifyChar)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define chat_do_ClassifyChar(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(chat_do_ClassifyChar)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t chat_do_ClassifyChar(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define chat_do_ClassifyChar(sp, ...) (chat_do_ClassifyChar)(__VA_ARGS__)
#endif
uint32_t RecvStdChat_inner_step(void *self, struct x_menu_conf1 *arg1, struct o_100a3f10_v110 *arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10010020_4 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct x_menu_conf1 l_98;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    l_9c.f_0 = in_esi;
    l_a0.f_0 = 0xceu;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xceu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100da66b;
    }
    ecx = t2;
    esi = t1;
    l_a0.f_0 = in_edi;
    l_a4.f_0 = 0u;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100da5e0_v15 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_a8.f_0 = 1u;
    t3 = (~((uint32_t)ecx)) - 1u;
    l_ac.f_0 = t3;
    l_b0.f_0 = (uintptr_t)arg2;
    l_b4.f_0 = 0x97u;
    l_b8.f_0 = (uintptr_t)(&l_98);
    *out_eax = (uintptr_t)(&l_98);
    *out_edx = (uintptr_t)arg2;
    t4 = (XI_AT(-248) FsTextInput_fn_101b7260((struct o_101b7260_0 *)g_10662d40, (uintptr_t)(&l_98), 0x97u, (struct o_10076ff0_v2252 *)arg2, t3, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_98);
    {
        l_a0.f_0 = in_edi;
        l_9c.f_0 = in_esi;
        *out_ecx = (uintptr_t)(&l_98);
        ((uint32_t)chat_do_ClassifyChar(-168, (uintptr_t)(&l_98), in_df, (*out_edx), out_ecx, out_edx));
    }
    t6 = (uint32_t)(*out_ecx);
    l_a8.f_0 = (uintptr_t)(&l_98);
    l_ac.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (uintptr_t)arg1;
        t7 = ((XI_AT(-176) RecvStdChat_wraps_do_iswspace(arg1, &l_98, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (t7 != 1u)
    {
        eax = t7;
        goto L_100da66b;
    }
    eax = t7;
    if (esi != eax)
    {
        goto L_100da65c;
    }
    *out_esi = l_9c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)eax);
L_100da65c:;
    if (esi != 2u)
    {
        goto L_100da66b;
    }
    *out_esi = l_9c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 2u;
L_100da66b:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef chat_do_ClassifyChar
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) RecvStdChat_inner_step((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_100a3f10_v110 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
