/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d2d0 */
#define XI_TYPED
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_GrowCapacity_1018d230.h"
#include "XiString_XiString_ctor_1018d280.h"

uintptr_t TextInputFiles_AssignCStr(struct o_1018d2b0_0 *self, struct o_100be760_v2000 *arg1, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_1018d2d0_v16 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    if (arg1 != 0)
    {
        goto L_1018d2e8;
    }
    *out_edx = in_edx;
    (XI_AT(-12) XiString_XiString_ctor((struct o_1018d280_0 *)self, (*out_eax), (*out_edx), out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    return (uintptr_t)self;
L_1018d2e8:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100e3650_v71 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (struct o_1018d2d0_v16 *)XI_NARROW((~((uint32_t)ecx)) - 1u);
    t3 = self->f_8;
    self->f_4 = (void *)t2;
    *out_ecx = (uintptr_t)(&t2->p_1);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (TextInputFiles_GrowCapacity(t3, (uintptr_t)(&t2->p_1), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    self->f_8 = t4;
    {
        l_14.f_0 = t3;
        l_10.f_0 = (uintptr_t)(&t2->p_1);
        pnx_callee_eax = (*out_eax);
        *out_edx = t6;
        t7 = (XI_AT(-28) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
    }
    self->f_0 = (struct o_101548d0_t3 *)t7;
    eax = t7;
    ecx = (uintptr_t)arg1;
    edx = t7;
L_1018d316:;
    t8 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t8;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1018d316;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AssignCStr(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) TextInputFiles_AssignCStr((struct o_1018d2b0_0 *)(uintptr_t)(a0), (struct o_100be760_v2000 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
