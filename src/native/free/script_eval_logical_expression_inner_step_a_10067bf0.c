/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067bf0 */
#define XI_TYPED
#include "script_eval_logical_expression_inner_step_a_10067bf0.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uintptr_t script_eval_logical_expression_inner_step_a(struct o_10067b70_2 *self, struct o_10065ee0_0 *arg0, struct o_10001520_v178 *arg1, uintptr_t eax, uintptr_t ebx, uintptr_t ecx, uintptr_t edi, uintptr_t edx, uintptr_t esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_400 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10001520_v178 l_400;
#endif
    uintptr_t buf = (uintptr_t)(&l_400);
    uintptr_t buf_base = buf;
    {
        uintptr_t src = (uintptr_t)self->f_4;
        uintptr_t dst = buf_base;
        for (; ; )
        {
            uint32_t c = *((uint8_t *)src);
            *((uint8_t *)dst) = (uint8_t)c;
            ++src;
            ++dst;
            if ((c & 0xffu) == 0u)
            {
                break;
            }
        }
    }
    uint32_t len1 = 0u;
    {
        uintptr_t p = (uintptr_t)arg1;
        for (; ; )
        {
            uint32_t c = *((uint8_t *)p);
            ++len1;
            ++p;
            if ((c & 0xffu) == 0u)
            {
                break;
            }
        }
    }
    uintptr_t dst = buf_base;
    {
        for (; ; )
        {
            uint32_t c = ((struct o_10067bf0_v13 *)dst)->f_0;
            ++dst;
            if ((c & 0xffu) == 0u)
            {
                break;
            }
        }
        --dst;
    }
    {
        uintptr_t src = (uintptr_t)arg1;
        uint32_t n = len1;
        uint32_t dword_count = n >> 2;
        while (dword_count != 0u)
        {
            ((struct o_100013c0_t3 *)dst)->f_0 = ((struct o_100013c0_t3 *)src)->f_0;
            dst = (uint32_t)dst + (4u);
            src = (uint32_t)src + (4u);
            --dword_count;
        }
        uint32_t byte_count = n & 3u;
        while (byte_count != 0u)
        {
            *((uint8_t *)dst) = (uint8_t)(*((uint8_t *)src));
            ++dst;
            ++src;
            --byte_count;
        }
    }
    (XI_AT(-1044) script_eval_logical_expression_inner_step_a_shared_step((struct o_10067930_0 *)arg0, buf_base, 0u, 0u, 0u, 0u, 0u));
    return (uintptr_t)arg0;
    return 0u;
}

#undef l_400

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) script_eval_logical_expression_inner_step_a((struct o_10067b70_2 *)(uintptr_t)(a0), (struct o_10065ee0_0 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))))
