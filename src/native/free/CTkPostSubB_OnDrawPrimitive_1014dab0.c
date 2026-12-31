/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dab0 */
#define XI_TYPED
#include "CTkPostSubB_OnDrawPrimitive_1014dab0.h"
#include "mojishadow_10129f00.h"

/* not converted yet: YkWndBazarMessage_draw_text_line */
#ifdef XI_JUDGE32
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#ifdef XI_STACK
#define YkWndBazarMessage_draw_text_line(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(YkWndBazarMessage_draw_text_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkWndBazarMessage_draw_text_line(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(YkWndBazarMessage_draw_text_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkWndBazarMessage_draw_text_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkWndBazarMessage_draw_text_line(sp, ...) (YkWndBazarMessage_draw_text_line)(__VA_ARGS__)
#endif
uint32_t CTkPostSubB_OnDrawPrimitive(uintptr_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((struct o_1014dab0_0 *)self)->f_24 == 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_1014dab0_0 *)self)->f_24));
        edx = in_edx;
    }
    else
    {
        t1 = ((uint32_t)((int16_t)((struct o_1014dab0_0 *)self)->f_16)) - 2u;
        t2 = ((uint32_t)((int16_t)((struct o_1014dab0_0 *)self)->f_14)) - 8u;
        *out_ecx = t2;
        *out_edx = in_edx;
        ((XI_AT(-28) mojishadow(t2, t1, self + 0x24u, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (((struct o_1014dab0_0 *)self)->f_44 == 0u)
    {
        eax = (uint32_t)(self + 0x44u);
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1014dab0_0 *)self)->f_44;
        t5 = (edx & 0xffff0000u) | ((struct o_1014dab0_0 *)self)->f_1e;
        t6 = (uint32_t)((uint32_t)(((uint32_t)(self + 0x44u) & 0xffff0000u) | ((struct o_1014dab0_0 *)self)->f_1c));
        *out_edx = t5;
        t7 = ((uint32_t)YkWndBazarMessage_draw_text_line(-32, (uintptr_t)((void *)ecx), self + 0x44u, 0x80606010u, 0u, 0x90u, t6, t5, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x90u, t6, t5, self + 0x44u, 0x80606010u, 0u));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndBazarMessage_draw_text_line

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnDrawPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkPostSubB_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
