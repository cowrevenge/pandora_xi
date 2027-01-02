/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101092c0 */
#define XI_TYPED
#include "GNString__copyData_101092c0.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_Empty_101094d0.h"
#include "GNString__expand_101091d0.h"
#include "GNString_set__rec_const_10109100.h"

uintptr_t GNString__copyData(struct o_101092c0_0 *self, struct o_10001520_v178 *arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) GNString_Empty(0u, (uintptr_t)self, 0u, in_eax, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_10109311;
    }
    ecx = t2;
    edx = t3;
    edi = (uintptr_t)arg1;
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
    t4 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = ((struct o_10001520_v178 *)(XI_AT(-24) GNString__expand(0u, (struct o_101091d0_1 *)self, t4, 0u, 0u, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, 0u, 0u, 0u, 0u, (struct o_101091d0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_10109331;
    }
    eax = (uintptr_t)t5;
    edx = t6;
    ebp = t4;
    t7 = ((uint16_t)ebp) + 1u;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)((struct o_10001520_v178 *)eax);
    ecx = t7 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t7 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_edx = edx;
    return (uintptr_t)self;
L_10109311:;
    if (self->f_4 != 0)
    {
        esi = (uintptr_t)self->f_4;
        t8 = ((struct o_10005a40_v7208 *)esi)->f_4;
        *out_eax = eax;
        *out_ecx = t8;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-24) GNHeap_free_filled(0u, t8, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10005a40_v7208 *)esi), in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    GNString_set__rec_const((struct o_1000d400_0 *)self, (*out_eax));
    t14 = (*out_edx);
    edx = t14;
L_10109331:;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString__copyData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) GNString__copyData((struct o_101092c0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
