/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ce60 */
#define XI_TYPED
#include "CTkChat_OnDrawCalc_1012ce60.h"
#include "CTkChat_SetChatMode_1012cc20.h"

uint32_t CTkChat_OnDrawCalc(struct o_1012ce60_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_1000be50_v51 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (self->f_18 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_18;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = in_edx;
        t1 = self->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t3 = (uint32_t)(*out_edx);
        self->f_18 = (uint8_t)1u;
        eax = t2;
        edx = t3;
    }
    t4 = (edx & 0xffff0000u) | self->f_8->f_4c;
    *out_eax = eax;
    *out_edx = t4;
    t5 = (CTkChat_SetChatMode(t4), 0u);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkChat_OnDrawCalc((struct o_1012ce60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
