/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3370 */
#define XI_TYPED
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkWndClinkItem_do_gcGroupComlinkActiveGet(struct o_101e3370_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t zf;
    l_4 = (uintptr_t)self;
    l_8 = in_ebx;
    l_c.f_0 = in_esi;
    if (self->f_4 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_4;
        goto L_101e33dd;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_4;
    if (self->f_d == 0u)
    {
        goto L_101e33d1;
    }
    if (((uint8_t)eax) < 1u)
    {
        goto L_101e33dd;
    }
    if (((uint8_t)eax) > 2u)
    {
        goto L_101e33dd;
    }
    l_10.f_0 = eax;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t1 = gcGroupComlinkActiveGet((uintptr_t)self, eax, (uintptr_t)(&l_4), 0u, 0u, eax, &pnx_callee_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101e33a4;
    }
    eax = t1;
    zf = self->f_c == 0u;
L_101e33bd:;
    if (zf)
    {
        goto L_101e33d1;
    }
L_101e33bf:;
    if (self->f_d == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_d;
        goto L_101e33d1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_d;
    self->f_d = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) - 1u));
    *out_ebx = l_8;
    *out_esi = l_c.f_0;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e33a4:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101e33bf;
    }
    if (self->f_c != 1u)
    {
        goto L_101e33bf;
    }
    if (l_4 == 0)
    {
        eax = l_4;
        goto L_101e33bf;
    }
    eax = l_4;
    zf = ((struct o_10004ed0_0 *)eax)->f_0 == self->f_8;
    eax = self->f_8;
    goto L_101e33bd;
L_101e33d1:;
    self->f_4 = (uint8_t)0u;
    self->f_8 = 0u;
    self->f_c = (uint8_t)0u;
    self->f_d = (uint8_t)0u;
L_101e33dd:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcGroupComlinkActiveGet
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_do_gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndClinkItem_do_gcGroupComlinkActiveGet((struct o_101e3370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
