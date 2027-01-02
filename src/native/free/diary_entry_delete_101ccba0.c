/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccba0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "diary_entry_delete_101ccba0.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.h"
#include "diary_get_entry_101cc6f0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t diary_entry_delete(struct o_101ccba0_0 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    struct o_101cc720_v31 *eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_101cc720_v31 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_edi;
    l_2c.f_0 = arg1;
    t1 = (diary_get_entry((struct o_101cc6f0_0 *)self, arg1, &pnx_callee_eax), ((struct o_101cc720_v31 *)pnx_callee_eax));
    if (t1 != 0)
    {
        eax = t1;
        goto L_101ccbc2;
    }
    return 1u;
L_101ccbc2:;
    t2 = (uint32_t)((int16_t)eax->f_4);
    l_2c.f_0 = t2;
    l_30.f_0 = eax->f_0;
    l_34.f_0 = (uintptr_t)(&g_1037d790);
    l_38.f_0 = (uintptr_t)(&l_20);
    *out_ebx = (uintptr_t)self;
    *out_edx = eax->f_0;
    t3 = eax->f_0;
    {
        l_30.f_0 = t3;
        l_2c.f_0 = t2;
        l_28.f_0 = in_edi;
        pnx_callee_eax = reg_eax;
        t4 = ((uint32_t)fn_10312031(-60, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1037d790), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1037d790)));
    }
    t5 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)(&l_20);
    {
        *out_ecx = g_10662dcc;
        (XI_AT(-52) TextInputFiles_FileMngSubmitPathKind6(0u, in_df, reg_eax, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), reg_esi, 0u, 0u, 0u, 0u, out_ecx, out_edx, (uintptr_t)(&l_20), 0u));
    }
    if (arg1 != self->f_39c - 1u)
    {
        ecx = self->f_39c;
        l_2c.f_0 = in_esi;
        t6 = ((ecx * 8u) - ((uint32_t)arg1 * 8u)) - 8u;
        esi = (uintptr_t)(&self->a_c[(int32_t)((uint32_t)arg1)]);
        edi = (uintptr_t)(((unsigned char *)self + 4 + ((int32_t)((uint32_t)arg1)) * XI_BY(8, 12)));
        ecx = t6 >> 2u;
        while (ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t6 & 3u;
        while (ecx)
        {
            ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *(uint16_t *)((unsigned char *)self + ((int32_t)(self->f_39c)) * XI_BY(8, 12)) = (uint16_t)0xffffu;
    }
    t7 = self->f_39c - 1u;
    t8 = l_28.f_0;
    self->f_39c = t7;
    *out_ebx = l_24.f_0;
    *out_edi = t8;
    return 0u;
}

#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_entry_delete(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) diary_entry_delete((struct o_101ccba0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
