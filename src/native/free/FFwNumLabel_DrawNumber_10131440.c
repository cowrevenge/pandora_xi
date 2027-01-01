/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131440 */
#define XI_TYPED
#include "FFwNumLabel_DrawNumber_10131440.h"

/* not converted yet: FFwTextLabel_DrawString */
#ifdef XI_JUDGE32
#include "FFwTextLabel_DrawString_10131340.h"
#ifdef XI_STACK
#define FFwTextLabel_DrawString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (FFwTextLabel_DrawString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define FFwTextLabel_DrawString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (FFwTextLabel_DrawString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void FFwTextLabel_DrawString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFwTextLabel_DrawString(sp, ...) (FFwTextLabel_DrawString)(__VA_ARGS__)
#endif
uintptr_t FFwNumLabel_DrawNumber(struct o_10131440_0 *self, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 ((uint8_t *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    uint8_t l_20[32];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (((int16_t)arg_0x4) <= ((int16_t)self->f_18_2))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_18_2;
        goto L_1013145f;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_18_2;
    edx = arg_0x4;
    if (((int16_t)edx) < ((int16_t)self->f_1a_2))
    {
        edi = edx;
        goto L_10131461;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | self->f_1a_2;
L_1013145f:;
    edi = eax;
L_10131461:;
    if (((int16_t)edi) >= 0)
    {
        eax = edi;
    }
    else
    {
        eax = edi;
        eax = -(uint32_t)eax;
    }
    if (self->f_1c_1 < 0x20u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | self->f_1c_1;
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | self->f_1c_1;
        ebx = (ebx & 0xffffff00u) | 0x1fu;
    }
    arg_0x4 = (uint32_t)((uint8_t)ebx);
    t1 = (uint32_t)arg_0x4;
    l_20[(uint8_t)t1] = (uint8_t)0u;
    if (((uint8_t)ebx) == 0u)
    {
        esi = t1;
    }
    else
    {
        t2 = xi_divs((uint32_t)((int16_t)eax), 0xau);
        t3 = xi_mods((uint32_t)((int16_t)eax), 0xau);
        arg_0x4 = (uint32_t)((uint8_t)(((uint8_t)ebx) - 1u));
        t4 = (uint32_t)arg_0x4;
        l_20[(uint8_t)t4] = (uint8_t)((uint8_t)(((uint8_t)t3) + 0x30u));
        if (((uint8_t)(((uint8_t)ebx) - 1u)) == 0u)
        {
            esi = t4;
            goto L_10131503;
        }
        eax = t2;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) - 1u));
        esi = t4;
    L_101314b5:;
        if (((int16_t)((uint32_t)eax)) <= 0)
        {
            goto L_101314e4;
        }
        t5 = xi_divs((uint32_t)((int16_t)((uint32_t)eax)), 0xau);
        t6 = xi_mods((uint32_t)((int16_t)((uint32_t)eax)), 0xau);
        arg_0x4 = (uint32_t)((uint8_t)(((uint8_t)ebx) - 1u));
        t7 = (uint32_t)arg_0x4;
        l_20[(uint8_t)t7] = (uint8_t)((uint8_t)(((uint8_t)t6) + 0x30u));
        if (((uint8_t)(((uint8_t)ebx) - 1u)) != 0u)
        {
            eax = t5;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) - 1u));
            esi = t7;
            goto L_101314b5;
        }
        esi = t7;
    }
L_10131503:;
    l_34.f_0 = (uint32_t)arg2;
    t9 = (uintptr_t)(&l_20[(uint8_t)esi]);
    l_38.f_0 = t9;
    return (FFwTextLabel_DrawString(-60, (uintptr_t)self, t9, arg2, in_ebp, ebx, edi, (uint32_t)edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
L_101314e4:;
    if (((uint8_t)ebx) != 0u)
    {
        if (((int16_t)edi) < 0)
        {
            arg_0x4 = (uint32_t)((uint8_t)(((uint8_t)ebx) - 1u));
            t8 = (uint32_t)arg_0x4;
            l_20[(uint8_t)t8] = (uint8_t)0x2du;
            esi = t8;
        }
    }
    goto L_10131503;
}

#undef FFwTextLabel_DrawString
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwNumLabel_DrawNumber(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) FFwNumLabel_DrawNumber((struct o_10131440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8))))
