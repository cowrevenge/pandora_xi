/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d290 */
#define XI_TYPED
#include "CTkItemInfo_draw_rows_step_mojishadow_a_1013d290.h"
#include "mojishadow_10129f00.h"

/* not converted yet: CTkItemInfo_do_decode_text_line */
#ifdef XI_JUDGE32
#include "CTkItemInfo_do_decode_text_line_101ca650.h"
#ifdef XI_STACK
#define CTkItemInfo_do_decode_text_line(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_do_decode_text_line)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkItemInfo_do_decode_text_line(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_do_decode_text_line)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkItemInfo_do_decode_text_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkItemInfo_do_decode_text_line(sp, ...) (CTkItemInfo_do_decode_text_line)(__VA_ARGS__)
#endif
void CTkItemInfo_draw_rows_step_mojishadow_a(struct o_1013d290_0 *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint8_t *esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint8_t *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    if (self->f_1b8 != 0u)
    {
        t1 = ((uint32_t)((int16_t)self->f_34e)) + 3u;
        l_4 = t1;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = (uint32_t)((int16_t)self->f_34e);
            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            ebx = arg_0x4;
            loc_4 = t1;
            goto L_1013d2d8;
        }
        eax = (uint32_t)((int16_t)self->f_34e);
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ebx = arg_0x4;
        loc_4 = t1;
        if (edx == 2u)
        {
            goto L_1013d2e1;
        }
        if (edx == 3u)
        {
            goto L_1013d2e1;
        }
    L_1013d2d8:;
        if (edx != 0)
        {
            goto L_1013d2e1;
        }
        if (((uint8_t)ebx) >= 3u)
        {
            goto L_1013d2e8;
        }
    L_1013d2e1:;
        l_4 = (uint32_t)(eax + 0x33u);
        loc_4 = eax + 0x33u;
        eax = eax + 0x33u;
    L_1013d2e8:;
        l_18.f_0 = (uintptr_t)(&l_8);
        l_1c.f_0 = (uintptr_t)(&g_1036fe74);
        l_20.f_0 = (uintptr_t)(&self->f_1b8);
        t2 = (eax & 0xffff0000u) | self->f_34c;
        l_24.f_0 = t2;
        t3 = ((uint8_t)arg2) - 0x1eu;
        l_28.f_0 = t3;
        l_8.f_0 = 0u;
        *out_eax = t2;
        *out_edx = (uintptr_t)(&l_8);
        t4 = ((uint8_t *)CTkItemInfo_do_decode_text_line(-44, (uintptr_t)(&g_1036fe74), (uintptr_t)(&l_8), t3, t2, (uintptr_t)(&g_1036fe74), (uintptr_t)(&self->f_1b8), out_eax));
        t5 = (*out_edx);
        if (t4 != 0)
        {
            edx = t5;
            esi = t4;
            l_18.f_0 = in_edi;
            if (esi[-1] != 0xau)
            {
                edi = 0u;
            }
            else
            {
                edi = 0xffffffffu;
            }
            t6 = esi[(int32_t)edi];
            esi[(int32_t)edi] = (uint8_t)0u;
            t7 = self->f_350;
            arg_0x4 = (uint32_t)((uint8_t)t6);
            l_1c.f_0 = 0x80808050u;
            l_20.f_0 = 0u;
            l_24.f_0 = (uintptr_t)esi;
            t8 = (((uint32_t)((int16_t)t7)) + (((uint8_t)ebx) * 0x10u)) + 4u;
            l_28.f_0 = t8;
            t9 = l_4;
            l_2c.f_0 = t9;
            *out_ecx = (uint32_t)((int16_t)t7);
            (XI_AT(-20) mojishadow(t9, t8, (uintptr_t)esi, 0u, 0x80808050u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
            t10 = (uint32_t)(*out_ecx);
            esi[(int32_t)edi] = (uint8_t)arg_0x4;
        }
    }
    return;
}

#undef CTkItemInfo_do_decode_text_line
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_rows_step_mojishadow_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkItemInfo_draw_rows_step_mojishadow_a((struct o_1013d290_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
