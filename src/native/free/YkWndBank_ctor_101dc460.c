/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc460 */
#define XI_TYPED
#include "YkWndBank_ctor_101dc460.h"
#include "Allocator_Generic_10311bfb.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndBank_ctor(struct o_101dc460_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_101dc460_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_101dc460_t3 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_101dc460_v40 *t9;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_10338d88;
    self->f_50 = (uint16_t)0u;
    self->f_52 = (uint16_t)0u;
    self->f_54 = 0;
    self->f_58 = 0;
    self->f_5c = 0;
    self->f_70 = (uint8_t)0u;
    self->f_71 = (uint8_t)0u;
    self->f_72 = (uint8_t)0u;
    if (g_1066346c != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = (uint32_t)edx;
            t3 = ((struct o_101dc460_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_1066346c = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            ((struct o_101dc460_t3 *)eax)->f_0 = (struct o_101dae10_v229 *)c_10338d20;
            g_1066346c = (struct o_101db980_v20 *)((struct o_101dc460_t3 *)eax);
        }
    }
    if (g_10663470 == 0)
    {
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t6 = ((struct o_101dc460_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
            g_10663470 = 0;
        }
        else
        {
            eax = (uintptr_t)t6;
            ecx = t7;
            edx = t8;
            ((struct o_101dc460_t3 *)eax)->f_0 = (struct o_101dae10_v229 *)c_10338cb8;
            g_10663470 = (struct o_n22428 *)((struct o_101dc460_t3 *)eax);
        }
    }
    if (g_10663474 != 0)
    {
        goto L_101dc50b;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t9 = ((struct o_101dc460_v40 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t9 == 0)
    {
        goto L_101dc505;
    }
    eax = (uintptr_t)t9;
    ((struct o_101dc460_v40 *)eax)->f_0 = (struct o_100412b0_v748 *)c_10338c50;
    g_10663474 = (struct o_n22429 *)((struct o_101dc460_v40 *)eax);
    return (uintptr_t)self;
L_101dc505:;
    g_10663474 = 0;
L_101dc50b:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBank_ctor((struct o_101dc460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
