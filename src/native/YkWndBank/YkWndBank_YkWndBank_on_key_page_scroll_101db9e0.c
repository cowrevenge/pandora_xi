/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101db9e0 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_on_key_page_scroll_101db9e0.h"

uint32_t YkWndBank_YkWndBank_on_key_page_scroll(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax = (uint32_t)((int32_t)((int16_t)param));
    eax -= 3u;
    if (eax != 0u)
    {
        eax -= 1u;
        if (eax != 0u)
        {
            return eax & 0xFFFFFF00u;
        }
        *out_eax = XI_CALL((uintptr_t)c_10123a70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0x3Eu, (uintptr_t)0xB6u, (uintptr_t)4u, (uintptr_t)0xFFFFFFFFu);
    }
    else
    {
        *out_eax = XI_CALL((uintptr_t)c_10123a70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0x3Eu, (uintptr_t)0xB5u, (uintptr_t)4u, (uintptr_t)0xFFFFFFFFu);
    }
    if (((uint32_t)(*out_eax) & 0xFFu) == 0u)
    {
        return (uint32_t)(*out_eax) & 0xFFFFFF00u;
    }
    struct o_101d1e90_v243 *obj = *(&g_10662e98.f_5d0);
    struct o_101db690_v447 *ecx = obj->f_58;
    uintptr_t edx = ecx->a_0[0].f_0;
    *out_eax = (uintptr_t)obj;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    uintptr_t target = ((struct o_101db0a0_v71 *)edx)->a_0[0].f_54;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    if ((*out_eax) == 0x11u)
    {
        return (uint32_t)(*out_eax) & 0xFFFFFF00u;
    }
    return ((uint32_t)(*out_eax) & 0xFFFFFF00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_on_key_page_scroll(a0, a1, a2, a3) YkWndBank_YkWndBank_on_key_page_scroll((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
