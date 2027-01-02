/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d380 */
#define XI_TYPED
#include "CTkItemInfo_draw_rows_step_mojishadow_1013d380.h"
#include "CTkItemInfo_do_decode_text_line_101ca650.h"
#include "mojishadow_10129f00.h"

void CTkItemInfo_draw_rows_step_mojishadow(uintptr_t self, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((struct o_1013d380_0 *)self)->f_12c_1 != 0u)
    {
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = (uint32_t)((int16_t)((struct o_1013d380_0 *)self)->f_34e);
            ecx = g_10456a28;
            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            ebx = (uint32_t)arg_0x4;
            edi = ((uint32_t)((int16_t)((struct o_1013d380_0 *)self)->f_34e)) + 3u;
            goto L_1013d3c2;
        }
        eax = (uint32_t)((int16_t)((struct o_1013d380_0 *)self)->f_34e);
        ecx = g_10456a28;
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ebx = (uint32_t)arg_0x4;
        edi = ((uint32_t)((int16_t)((struct o_1013d380_0 *)self)->f_34e)) + 3u;
        if (edx == 2u)
        {
            goto L_1013d3cb;
        }
        if (edx == 3u)
        {
            goto L_1013d3cb;
        }
    L_1013d3c2:;
        if (edx != 0)
        {
            goto L_1013d3cb;
        }
        if (((uint8_t)ebx) >= 3u)
        {
            goto L_1013d3ce;
        }
    L_1013d3cb:;
        edi = ((uint32_t)eax) + 0x33u;
    L_1013d3ce:;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        l_18.f_0 = (uintptr_t)(&g_1036fe74);
        l_1c.f_0 = self + 0x12cu;
        t1 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1013d380_0 *)self)->f_34c;
        l_20.f_0 = t1;
        t2 = ((uint8_t)arg2) - 0x32u;
        l_24.f_0 = t2;
        arg_0x4 = 0u;
        *out_eax = (uintptr_t)(&arg_at_4);
        t3 = (XI_AT(-40) CTkItemInfo_do_decode_text_line((uintptr_t)(&g_1036fe74), (struct o_100013c0_t3 *)(&arg_at_4), (uint32_t)t2, t1, 0u, self + 0x12cu, &pnx_callee_eax));
        if (t3 != 0)
        {
            eax = t3;
            l_14.f_0 = 0x80808080u;
            t4 = arg_0x4;
            l_18.f_0 = t4;
            l_1c.f_0 = eax;
            t5 = ((((uint8_t)ebx) * 0x10u) + ((uint32_t)((int16_t)((struct o_1013d380_0 *)self)->f_350))) + 4u;
            l_20.f_0 = t5;
            l_24.f_0 = edi;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-40) mojishadow(edi, t5, eax, t4, 0x80808080u, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
            }
        }
    }
    return;
}

#undef arg_at_4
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
#define CTkItemInfo_draw_rows_step_mojishadow(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkItemInfo_draw_rows_step_mojishadow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
