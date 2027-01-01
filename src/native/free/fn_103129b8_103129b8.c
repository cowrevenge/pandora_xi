/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103129b8 */
#define XI_TYPED
#include "fn_103129b8_103129b8.h"

/* not converted yet: free_getptd_1031a04d */
#ifdef XI_JUDGE32
#include "free_getptd_1031a04d_1031a04d.h"
#ifdef XI_STACK
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_getptd_1031a04d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_getptd_1031a04d(sp, ...) (free_getptd_1031a04d)(__VA_ARGS__)
#endif
uintptr_t fn_103129b8(void *self, struct x_menu_conf1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10109000_v5 *)(uintptr_t)(xi_my + (-36)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10109000_v5 l_24;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct x_menu_conf1 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_4.f_0 = in_ebp;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = ((struct x_menu_conf1 *)arg_0x8);
    t2 = free_getptd_1031a04d(-52, (uintptr_t)self, in_ebp, ebx, edi, in_edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    l_34.f_0 = 8u;
    arg_0x8 = t2;
    l_34.f_0 = 7u;
    edi = (uintptr_t)(&l_24);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = t3;
    ebx = in_ebx;
    esi = (uintptr_t)t1;
L_103129d9:;
    t4 = *((uint8_t *)esi);
    l_24.a_0[(int32_t)(t4 >> 3u)] = (uint8_t)((uint8_t)(l_24.a_0[(int32_t)(t4 >> 3u)] | (((t4 & 7u) != 0u) ? ((uint8_t)(1u << (t4 & 7u))) : 1u)));
    if (((uint8_t)t4) != 0u)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | t4;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((t4 & 7u) != 0u) ? ((uint8_t)(1u << (t4 & 7u))) : 1u));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_103129d9;
    }
    eax = (uintptr_t)(&l_24.a_0[(int32_t)(t4 >> 3u)]);
    if (arg1 != 0)
    {
        edx = (uintptr_t)arg1;
    }
    else
    {
        eax = arg_0x8;
        edx = (uintptr_t)((struct o_103129b8_v17 *)arg_0x8)->f_18;
    }
L_10312a01:;
    l_34.f_0 = 1u;
    if ((l_24.a_0[(int32_t)((*((uint8_t *)edx)) >> 3u)] & ((uint8_t)(1u << ((*((uint8_t *)edx)) & 7u)))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_10312a21;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
    if (((uint8_t)eax) == 0u)
    {
        goto L_10312a21;
    }
    edx = edx + 1u;
    goto L_10312a01;
L_10312a21:;
    ebx = edx;
L_10312a23:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        goto L_10312a47;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
    l_34.f_0 = 1u;
    if ((l_24.a_0[(int32_t)(((uint8_t)((uint32_t)eax)) >> 3u)] & ((uint8_t)(1u << (((uint32_t)eax) & 7u)))) != 0u)
    {
        goto L_10312a43;
    }
    eax = 1u << (((uint32_t)eax) & 7u);
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    goto L_10312a23;
L_10312a43:;
    *((uint8_t *)edx) = (uint8_t)0u;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_10312a47:;
    ((struct o_103129b8_v17 *)arg_0x8)->f_18 = ((struct x_menu_conf1 *)edx);
    return (-(ebx != (uintptr_t)((struct x_menu_conf1 *)edx))) & (uint32_t)ebx;
    return eax;
}

#undef free_getptd_1031a04d
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103129b8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) fn_103129b8((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
