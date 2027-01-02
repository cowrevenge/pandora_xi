/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028460 */
#define XI_TYPED
#include "Matrix_Copy_wrapper_a_10028460.h"
#include "Matrix_Copy_100279f0.h"

uintptr_t Matrix_Copy_wrapper_a(struct o_10003710_v59 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10001520_v178 l_40;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    eax = (uintptr_t)(&l_40);
    ebx = 4u;
    edi = (uintptr_t)self;
L_10028472:;
    edx = (uintptr_t)((struct o_100283c0_v7 *)edi);
    esi = 4u;
L_10028479:;
    *((uint32_t *)eax) = ((struct o_100283c0_v9 *)edx)->f_0;
    if (esi != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        edx = (uintptr_t)((((struct o_100283c0_v9 *)edx) + (1)));
        esi = esi - 1u;
        goto L_10028479;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    edx = (uintptr_t)((((struct o_100283c0_v9 *)edx) + (1)));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_100283c0_v7 *)edi) + (1)));
        goto L_10028472;
    }
    l_54.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = edx;
    t1 = Matrix_Copy((struct o_100279f0_0 *)self, (struct o_100279f0_1 *)(&l_40), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define Matrix_Copy_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) Matrix_Copy_wrapper_a((struct o_10003710_v59 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
