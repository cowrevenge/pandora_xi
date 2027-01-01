/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c70d0 */
#define XI_TYPED
#include "album_do_dtor_101c70d0.h"

/* not converted yet: YkBitmap_dtor */
#ifdef XI_JUDGE32
#include "YkBitmap_dtor_101c6c90.h"
#define YkBitmap_dtor(a0, a1, a2) (YkBitmap_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkBitmap_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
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
uint32_t album_do_dtor(uint32_t pnx_entry, struct x_KzFQuat *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10003710_t3 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            self = ((struct x_KzFQuat *)(*out_ecx));
            goto E_101c70d8;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            self = ((struct x_KzFQuat *)(*out_ecx));
            goto E_101c70dd;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct x_KzFQuat *)(*out_ecx));
            edx = (*out_edx);
            goto E_101c70eb;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct x_KzFQuat *)(*out_ecx));
            edx = (*out_edx);
            goto E_101c70f3;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct x_KzFQuat *)(*out_ecx));
            edx = (*out_edx);
            goto E_101c70fc;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct x_KzFQuat *)(*out_ecx));
            edx = (*out_edx);
            goto E_101c7101;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct x_KzFQuat *)(*out_ecx));
            edx = (*out_edx);
            goto E_101c7126;
        default:
            break;
    }
    if (((int32_t)arg2) < 0)
    {
        goto L_101c7126;
    }
E_101c70d8:;
    if (((int32_t)arg2) >= 2)
    {
        goto L_101c7126;
    }
E_101c70dd:;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = (YkBitmap_dtor((uintptr_t)self, arg1, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_101c70f3;
    }
E_101c70eb:;
    return 1u;
L_101c70f3:;
E_101c70f3:;
    if (edx == 0)
    {
        ecx = (uintptr_t)(&g_1037ce68);
    }
    else
    {
    E_101c70fc:;
        ecx = (uintptr_t)(&g_1037ce4c);
    }
E_101c7101:;
    t3 = (uint32_t)((int16_t)((struct o_101c6ff0_v7 *)eax)->f_4);
    t4 = (uint32_t)((int16_t)((struct o_101c6ff0_v7 *)eax)->f_6);
    {
        l_10.f_0 = t4;
        l_c.f_0 = ((struct o_101c6ff0_v7 *)eax)->f_0;
        l_8.f_0 = t3;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-28, 0x0u, (uintptr_t)((struct x_KzFQuat *)(*out_ecx)), arg3, (uintptr_t)(&g_1037ce54), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg3, (uintptr_t)(&g_1037ce54)));
    }
    return 0u;
L_101c7126:;
E_101c7126:;
    return 2u;
}

#undef YkBitmap_dtor
#undef fn_10312031
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) album_do_dtor(((a0) == 0x101c70d8u ? 1u : (a0) == 0x101c70ddu ? 2u : (a0) == 0x101c70ebu ? 3u : (a0) == 0x101c70f3u ? 4u : (a0) == 0x101c70fcu ? 5u : (a0) == 0x101c7101u ? 6u : (a0) == 0x101c7126u ? 7u : 0u), (struct x_KzFQuat *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
