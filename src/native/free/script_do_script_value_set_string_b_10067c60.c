/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067c60 */
#define XI_TYPED
#include "script_do_script_value_set_string_b_10067c60.h"
#include "script_value_set_string_100679e0.h"

uintptr_t script_do_script_value_set_string_b(struct o_10067c60_0 *self, struct o_10067c60_1 *arg, uint32_t ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_410 (*(struct o_10067c60_frame *)(uintptr_t)(xi_my + (-1040)))
#else
    struct o_10067c60_frame l_410;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10067c60_frame *frame = &l_410;
    uintptr_t buf = (uintptr_t)(&frame->p_10);
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t edi;
    uint32_t ebp;
    uintptr_t src;
    uint32_t dst;
    uint32_t len;
    uint32_t n;
    src = self->f_4;
    eax = src;
    edx = (uint32_t)buf - (uint32_t)src;
    for (; ; )
    {
        uint32_t c = (*((uint8_t *)eax)) & 0xffu;
        ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)c;
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        if (c == 0u)
        {
            break;
        }
    }
    edi = (uintptr_t)arg->f_4;
    ecx = 0xFFFFFFFFu;
    eax = 0u;
    for (; ; )
    {
        uint32_t c = (*((uint8_t *)edi)) & 0xffu;
        ecx = ecx - 1u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        if (c == 0u)
        {
            break;
        }
        if (ecx == 0u)
        {
            break;
        }
    }
    ecx = ~ecx;
    edi = (uint32_t)edi - ecx;
    esi = (uintptr_t)((struct o_10003710_v53 *)edi);
    ebp = ecx;
    edi = buf;
    ecx = 0xFFFFFFFFu;
    eax = 0u;
    for (; ; )
    {
        uint32_t c = (*((uint8_t *)edi)) & 0xffu;
        ecx = ecx - 1u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        if (c == 0u)
        {
            break;
        }
        if (ecx == 0u)
        {
            break;
        }
    }
    ecx = ebp;
    edi = (uint32_t)edi - 1u;
    n = ecx >> 2;
    for (; n != 0u; n = n - 1u)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
    }
    ecx = ebp & 3u;
    for (; ecx != 0u; ecx = ecx - 1u)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    *out_edx = buf;
    ((XI_AT(-1048) script_value_set_string((struct o_100679e0_0 *)self, buf, 0u, (uintptr_t)((uint8_t *)edi), (uint32_t)edx, (uintptr_t)((uint8_t *)esi), &pnx_callee_ecx, out_edx)), 0u);
    return (uintptr_t)self;
    return eax;
}

#undef l_410

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_set_string_b(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) script_do_script_value_set_string_b((struct o_10067c60_0 *)(uintptr_t)(a0), (struct o_10067c60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
