/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8460 */
#define XI_TYPED
#include "XiEvent_XiEvent_read_password_digits_100b8460.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uintptr_t XiEvent_XiEvent_read_password_digits(uintptr_t arg1, struct o_10062900_v357 *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uintptr_t l_18;
#endif
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        l_24.f_0 = (uintptr_t)arg2;
        l_28.f_0 = (uintptr_t)(&l_18);
        *out_edx = in_edx;
        t1 = (uint32_t)XiEvent_read_password_digits_shared_step((struct x_XiDateTime *)(&l_18), (uintptr_t)arg2, 0u, 0u);
        t2 = (uint32_t)(*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            if (l_18 == 0)
            {
                eax = l_18;
            }
            else
            {
                eax = l_18;
                g_10489938 = eax;
                g_10489934 = arg1;
                t3 = arg2->f_1c;
                g_1048993c = t3;
                edx = t3;
            }
        }
    }
    g_10489940.f_0_1 = (uint8_t)0u;
    *out_edx = edx;
    return eax;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_read_password_digits(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) XiEvent_XiEvent_read_password_digits((uintptr_t)(uintptr_t)(a0), (struct o_10062900_v357 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
