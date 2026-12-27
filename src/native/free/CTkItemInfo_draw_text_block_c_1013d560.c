/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d560 */
#define XI_TYPED
#include "CTkItemInfo_draw_text_block_c_1013d560.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_text_block_c(struct o_1013d560_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (self->f_278 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_278;
        if (((uint8_t)arg2) == 0u)
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
            eax = eax - 0x14u;
        }
        t1 = (uint32_t)((uint32_t)((((uint32_t)((uintptr_t)(&self->f_278) & 0xffff0000u)) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + self->f_350))) + 4u));
        *out_ecx = t1;
        *out_edx = in_edx;
        t2 = (XI_AT(-24) CTkItemInfo_do_next_char_to_sq((void *)(*out_ecx), eax, t1, (uintptr_t)(&self->f_278), 0x80808080u, in_edi, (*out_edx), 0u, (uintptr_t)(&self->f_278), &pnx_callee_eax, out_ecx, out_edx));
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        if (((uint8_t)arg2) != 0u)
        {
            eax = t2;
            ecx = (uintptr_t)t3;
            edx = t4;
            t5 = (((uint32_t)edx & 0xffff0000u) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + self->f_350))) + 4u;
            t6 = (eax & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
            (XI_AT(-32) CTkItemInfo_do_next_char_to_sq(((void *)(*out_ecx)), t6, t5, (uintptr_t)(&g_1036fd94), 0x80808080u, in_edi, (*out_edx), 0u, (uintptr_t)(&g_1036fd94), &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_text_block_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CTkItemInfo_draw_text_block_c((struct o_1013d560_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
