/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7cb0 */
#define XI_TYPED
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step_101c7a90.h"

/* not converted yet: YmIcon_do_sqPlayOnlineGetIconFileNameEx */
#ifdef XI_JUDGE32
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_101c7b80.h"
#define YmIcon_do_sqPlayOnlineGetIconFileNameEx(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(YmIcon_do_sqPlayOnlineGetIconFileNameEx)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
extern uintptr_t YmIcon_do_sqPlayOnlineGetIconFileNameEx(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(struct o_101c7cb0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, struct x_XiDateTime *in_ebx, uint32_t in_edi, struct o_101c7cb0_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    struct o_n5534 l_10;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_14 = (uintptr_t)in_esi;
    l_18 = in_edi;
    l_1c = (uint32_t)arg1;
    t1 = ((uint32_t)YmIcon_do_sqPlayOnlineGetIconFileNameEx(0x0u, (uintptr_t)self, arg1, in_ebp, (uintptr_t)in_ebx, in_edi, edx, (uintptr_t)in_esi, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t1;
        l_1c = 0u;
        l_20 = (uintptr_t)(&l_10);
        l_24 = (uint32_t)arg1;
        *out_edx = edx;
        (YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step(arg1, (struct o_101c7a90_1 *)(&l_10), 0u), 0u);
        t2 = (uint32_t)(*out_edx);
        l_1c = 0x80808080u;
        t3 = *(&l_10.f_c);
        l_20 = t3;
        t4 = *((uint32_t *)&l_10.p_8);
        l_24 = t4;
        t5 = *((uint32_t *)&l_10.p_4);
        l_28 = t5;
        t6 = l_10.f_0;
        l_2c = t6;
        l_30 = 0xfu;
        l_34 = 0x1fu;
        l_38 = arg3;
        l_3c = arg2;
        *out_eax = arg2;
        t7 = XI_CALL((uintptr_t)c_10253f80, 0x6u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)t2, 9u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)0x1fu, (uintptr_t)0xfu, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)0x80808080u);
        eax = t7;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested((struct o_101c7cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct x_XiDateTime *)(uintptr_t)(a5), (a6), (struct o_101c7cb0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
