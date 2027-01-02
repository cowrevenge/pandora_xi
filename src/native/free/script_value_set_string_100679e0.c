/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100679e0 */
#define XI_TYPED
#include "script_value_set_string_100679e0.h"
#include "operator_delete_10311bf0.h"

uintptr_t script_value_set_string(struct o_100679e0_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t zf;
    if (self->f_4 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    edi = arg1;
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
    self->f_0 = (uint32_t)(~((uint32_t)ecx));
    t3 = XI_CALL_AT(-12, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((uint32_t)(~((uint32_t)ecx)))), (uintptr_t)in_edi, (uintptr_t)in_esi);
    self->f_4 = t3;
    if (t3 != 0)
    {
        eax = t3;
        ecx = arg1;
        edx = (uint32_t)eax - (uint32_t)arg1;
    L_10067a1e:;
        t4 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t4);
        if (((uint8_t)t4) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t4;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_10067a1e;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_set_string(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) script_value_set_string((struct o_100679e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
