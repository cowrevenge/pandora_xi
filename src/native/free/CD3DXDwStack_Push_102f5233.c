/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5233 */
#define XI_TYPED
#include "CD3DXDwStack_Push_102f5233.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXDwStack_Push(struct o_102f5233_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t *ebp;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self->f_4 != self->f_8)
    {
        goto L_102f528b;
    }
    eax = self->f_8;
    t1 = ((uint32_t)eax * 4u) + 0x40u;
    *out_eax = t1;
    t2 = ((uintptr_t *)(XI_AT(-16) Allocator_Generic(XI_ROOM(t1), out_eax, &pnx_callee_ecx, out_edx)));
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        edx = t3;
        ebp = t2;
        goto L_102f525d;
    }
    self->f_c = 0x8007000eu;
    eax = 0x8007000eu;
L_102f529c:;
    return (uint32_t)eax;
L_102f525d:;
    if (self->f_0 != 0)
    {
        esi = (uintptr_t)self->f_0;
        t4 = (uint32_t)self->f_4 << 2u;
        edi = (uintptr_t)ebp;
        ecx = t4 >> 2u;
        while (ecx)
        {
            ((uintptr_t *)edi)[0] = ((uintptr_t *)esi)[0];
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t4 & 3u;
        while (ecx)
        {
            ((struct o_102b1a20_v1363 *)edi)->f_0_1 = (uint8_t)((struct o_102b1a20_v1363 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t5 = (uintptr_t)self->f_0;
        (XI_AT(-24) operator_delete(t5, out_eax, &pnx_callee_ecx));
    }
    self->f_8 = (uint32_t)((uint32_t)self->f_8 + 0x10u);
    self->f_0 = ebp;
L_102f528b:;
    self->f_0[(int32_t)((uint32_t)self->f_4)] = arg1;
    self->f_4 = (uint32_t)((uint32_t)self->f_4 + 1u);
    eax = 0u;
    goto L_102f529c;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_Push(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CD3DXDwStack_Push((struct o_102f5233_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
