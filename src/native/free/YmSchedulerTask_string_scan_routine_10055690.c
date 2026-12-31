/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055690 */
#define XI_TYPED
#include "YmSchedulerTask_string_scan_routine_10055690.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t YmSchedulerTask_string_scan_routine(struct o_100030c0_v14 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if (self->f_8 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_8;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        *out_eax = (XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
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
    t3 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    self->f_8 = t3;
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = arg1;
        edx = ((uint32_t)eax) - (uint32_t)arg1;
    L_100556ca:;
        t5 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)edx] = (uint8_t)((uint8_t)t5);
        if (((uint8_t)t5) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t5;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_100556ca;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | t5;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_string_scan_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmSchedulerTask_string_scan_routine((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
