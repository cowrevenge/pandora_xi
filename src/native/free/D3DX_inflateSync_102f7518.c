/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7518 */
#define XI_TYPED
#include "D3DX_inflateSync_102f7518.h"
#include "D3DX_inflateReset_102f6fbf.h"

uint32_t D3DX_inflateSync(struct o_102f7518_0 *self, uint32_t edx, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_edx, uint32_t entry_esi, uint32_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    if (self == 0)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFEu;
    }
    struct o_102f7518_v5 *state = self->f_1c;
    if (state == 0)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFEu;
    }
    if (state->f_0 != 0xDu)
    {
        state->f_0 = 0xDu;
        state->f_4 = 0u;
    }
    uint32_t count = self->f_4;
    arg_0x4 = count;
    if (count == 0u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFBu;
    }
    uint8_t *ptr = self->f_0;
    uint8_t *cur = ptr;
    uint32_t idx = state->f_4;
    while (count != 0u)
    {
        if (idx >= 4u)
        {
            break;
        }
        uint32_t dl = *cur;
        uint32_t tb = g_103488f8[(int32_t)idx];
        if (dl == tb)
        {
            idx = idx + 1u;
        }
        else
        {
            if (dl == 0u)
            {
                uint32_t edx = 4u - idx;
                idx = edx;
            }
            else
            {
                idx = 0u;
            }
        }
        cur = cur + (1);
        count = count - 1u;
    }
    uint32_t delta = (uint32_t)((uintptr_t)cur - (uintptr_t)ptr);
    self->f_8 = (uint32_t)(self->f_8 + delta);
    self->f_0 = cur;
    self->f_4 = count;
    state->f_4 = idx;
    if (idx != 4u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = count;
        return 0xFFFFFFFDu;
    }
    uint32_t saved_edi = self->f_8;
    uint32_t saved_ebx = self->f_14;
    (XI_AT(-8) D3DX_inflateReset((struct o_102f6fbf_0 *)self, 0u, 0u, 0u, 0u, out_edx));
    struct o_102f7518_v5 *state2 = self->f_1c;
    self->f_8 = saved_edi;
    self->f_14 = saved_ebx;
    state2->f_0 = 7u;
    *out_ebx = entry_ebx;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_ebp = entry_ebp;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) D3DX_inflateSync((struct o_102f7518_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
