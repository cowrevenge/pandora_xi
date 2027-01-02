/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209b40 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_10209b40.h"
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string_10209920.h"

uint32_t YkWndItemCtrlPlntSubD_OnDrawPrimitive(struct o_10209b40_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    struct o_10003640_1 *t1;
    struct o_10209b40_v8 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_24 == 0u)
    {
        eax = self->f_24;
        edx = in_edx;
    }
    else
    {
        if (self->f_20 == 0u)
        {
            eax = self->f_20;
            edx = in_edx;
        }
        else
        {
            ebx = 0u;
            ebp = 0u;
            edi = 0u;
        L_10209b5a:;
            t1 = (struct o_10003640_1 *)XI_NARROW(edi + self->f_20);
            t2 = (struct o_10209b40_v8 *)XI_NARROW(ebx + self->f_24);
            t3 = ebp + ((uint32_t)((int16_t)self->f_16));
            t4 = (uint32_t)((int16_t)self->f_14);
            *out_eax = t4;
            *out_edx = t3;
            t5 = (XI_AT(-36) YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string((struct o_10209920_0 *)t1, t4, t3, (struct o_10209920_3 *)t2, reg_ebp, reg_ebx, reg_edi, 0u, &reg_ecx, out_edx));
            t6 = (*out_edx);
            if (((int32_t)(edi + 0xcu)) < 96)
            {
                ebx = ebx + 0x14u;
                ebp = ebp + 0x1eu;
                edi = edi + 0xcu;
                goto L_10209b5a;
            }
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubD_OnDrawPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndItemCtrlPlntSubD_OnDrawPrimitive((struct o_10209b40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
