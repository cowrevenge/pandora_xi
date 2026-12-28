/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013c130 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013c130_1013c130.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void menu_iteminfo_fn_1013c130(struct o_1013c130_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->a_0[5].f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = self->a_0[5].f_0;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-4) file_buffer_free((struct o_101c8230_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = (uint32_t)(XI_AT(-8) operator_delete(esi, out_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        self->a_0[5].f_0 = 0u;
        eax = t4;
        edx = t5;
    }
    if (self->a_0[6].f_0 != 0)
    {
        esi = self->a_0[6].f_0;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        *out_edx = t8;
        t9 = (uint32_t)(XI_AT(-16) operator_delete(esi, out_eax, out_ecx));
        t10 = (uint32_t)(*out_edx);
        self->a_0[6].f_0 = 0u;
        eax = t9;
        edx = t10;
    }
    *out_edx = (uint32_t)edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013c130(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_iteminfo_fn_1013c130((struct o_1013c130_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
