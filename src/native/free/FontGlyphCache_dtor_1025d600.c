/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d600 */
#define XI_TYPED
#include "FontGlyphCache_dtor_1025d600.h"
#include "FontGlyphCache_dtor_forward_helper_1025c220.h"
#include "operator_delete_10311bf0.h"

uintptr_t FontGlyphCache_dtor(struct o_1025d600_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = (uint32_t)(*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = self->f_48;
    self->f_0 = (struct o_1025c230_t32 *)c_1033cf38;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, out_eax, out_ecx));
    t3 = (uint32_t)(*out_edx);
    t4 = (uintptr_t)self->f_44;
    *out_ecx = t4;
    t5 = (uint32_t)(XI_AT(-16) operator_delete(t4, out_eax, out_ecx));
    t6 = (uint32_t)(*out_ecx);
    t7 = self->f_30;
    *out_edx = t7;
    t8 = (uint32_t)(XI_AT(-20) operator_delete(t7, out_eax, out_ecx));
    t9 = (*out_edx);
    t10 = (XI_AT(-8) FontGlyphCache_dtor_forward_helper((struct o_1025c200_0 *)self, eax, out_ecx, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, out_eax, out_ecx));
        t13 = (uint32_t)(*out_edx);
        edx = t13;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FontGlyphCache_dtor((struct o_1025d600_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
