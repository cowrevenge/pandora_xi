/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064360 */
#define XI_TYPED
#include "script_define_set_name_10064360.h"

void script_define_set_name(struct o_10064360_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uint32_t in_esi)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    self->f_10 = 4u;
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
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    t1 = XI_CALL_AT(0, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((uint32_t)(~((uint32_t)ecx)))), (uintptr_t)in_edi, (uintptr_t)in_esi);
    self->f_c = t1;
    if (t1 != 0)
    {
        eax = t1;
        ecx = arg1;
        edx = (uint32_t)eax - (uint32_t)arg1;
    L_10064391:;
        t2 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)edx] = (uint8_t)((uint8_t)t2);
        if (((uint8_t)t2) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t2;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_10064391;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_set_name(a0, a1, a2, a3, a4, a5) (XI_SP(a5) script_define_set_name((struct o_10064360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4)))
