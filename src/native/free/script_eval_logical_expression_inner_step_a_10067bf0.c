/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067bf0 */
#define XI_TYPED
#include "script_eval_logical_expression_inner_step_a_10067bf0.h"

/* not converted yet: script_eval_logical_expression_inner_step_a_shared_step */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"
#define script_eval_logical_expression_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(script_eval_logical_expression_inner_step_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t script_eval_logical_expression_inner_step_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t script_eval_logical_expression_inner_step_a(struct o_10067bf0_0 *self, struct o_10063b50_r *arg0, struct o_10003710_v50 *arg1, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi)
{
    struct o_10003710_v50 l_400;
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
            *((uint32_t *)dst) = *((uint32_t *)src);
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
    script_eval_logical_expression_inner_step_a_shared_step((uintptr_t)arg0, buf_base, 0u, 0u, 0u, 0u, 0u);
    return (uintptr_t)arg0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)script_eval_logical_expression_inner_step_a((struct o_10067bf0_0 *)(uintptr_t)(a0), (struct o_10063b50_r *)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8)))
