/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d440 */
#define XI_TYPED
#include "CTkItemInfo_draw_text_block_a_1013d440.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_text_block_a(struct o_1013d440_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_2c_1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_2c_1;
        if (((uint8_t)arg2) == 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
            eax = ((uint32_t)eax) - 0x14u;
        }
        t1 = self->f_338;
        t2 = (((uint32_t)((uintptr_t)(&self->f_2c_4) & 0xffff0000u)) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + self->f_350))) + 4u;
        *out_ecx = t2;
        *out_edx = t1;
        {
            l_c.f_0 = in_ebx;
            t3 = (XI_AT(-32) CTkItemInfo_do_next_char_to_sq((void *)(*out_ecx), t1, eax, t2, reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t)(&self->f_2c_4), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        if (((uint8_t)arg2) != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            t6 = (((uint32_t)edx & 0xffff0000u) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + self->f_350))) + 4u;
            t7 = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(self->f_34e + 0x168u));
            {
                l_8.f_0 = in_edi;
                (XI_AT(-28) CTkItemInfo_do_next_char_to_sq(((void *)(*out_ecx)), 0x80808080u, t7, t6, reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t)(&g_1036fd94), &pnx_callee_eax, out_ecx, out_edx));
            }
        }
    }
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_text_block_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkItemInfo_draw_text_block_a((struct o_1013d440_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
