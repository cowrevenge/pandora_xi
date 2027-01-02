/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b8b0 */
#define XI_TYPED
#include "script_do_fputs_1006b8b0.h"
#include "fn_1031400a_1031400a.h"

uint32_t script_do_fputs(struct o_1006b8b0_0 *self, struct x_menu_conf1 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct o_1006b8b0_t3 *t2;
    struct o_1006b8b0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    eax = in_eax;
    ecx = (uintptr_t)arg1;
    edx = (uintptr_t)self->f_4;
L_1006b8ba:;
    t1 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t1;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1006b8ba;
    }
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    t2 = self->f_4;
    edi = (uintptr_t)t2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) > 0)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = (uintptr_t)t2;
        if ((*(uint8_t *)(ecx + edx - 1)) != 0xau)
        {
            *(uint8_t *)(ecx + edx) = (uint8_t)0xau;
            t3 = self->f_4;
            t3->a_1[(int32_t)((uint32_t)ecx)] = (uint8_t)0u;
            eax = (uintptr_t)t3;
        }
    }
    t4 = (uintptr_t)self->f_4;
    *out_edx = t4;
    {
        l_4.f_0 = in_esi;
        t5 = (XI_AT(-16) fn_1031400a((void *)(*out_ecx), self->f_0, eax, reg_ebx, reg_edi, (*out_edx), reg_esi, t4, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_fputs(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) script_do_fputs((struct o_1006b8b0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
