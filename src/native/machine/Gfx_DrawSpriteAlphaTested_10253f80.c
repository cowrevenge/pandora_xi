/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253f80 */
#define XI_TYPED
#include "Gfx_DrawSpriteAlphaTested_10253f80.h"
#include "CYyIcon_DrawSubRect_10026c70.h"

uintptr_t Gfx_DrawSpriteAlphaTested_10253f80(struct x_XiPng *self, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t arg_0x20, uint32_t arg_0x24, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_208 == 0)
    {
        eax = (uintptr_t)self->f_208;
    }
    else
    {
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0x19u, (uintptr_t)5u);
        t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0x18u, (uintptr_t)0x10u);
        {
            l_28.f_0 = arg_0x4;
            l_24.f_0 = arg_0x8;
            pnx_callee_eax = (uintptr_t)((struct o_10026990_16 *)reg_eax);
            (XI_AT(-44) CYyIcon_DrawSubRect(0u, (struct o_10026c70_1 *)self->f_208, arg_0x10, arg_0x14, arg_0x18, arg_0x20, arg_0x24, 0u, reg_edi, reg_esi, reg_edi, (struct o_10026c70_1 *)reg_esi, arg_0xc, arg_0x1c, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x19u, (uintptr_t)5u);
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        reg_eax = t8;
        t9 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x18u, (uintptr_t)0u);
        eax = t9;
    }
    return eax;
}

#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_DrawSpriteAlphaTested_10253f80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) Gfx_DrawSpriteAlphaTested_10253f80((struct x_XiPng *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
