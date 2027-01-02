/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100401c0 */
#define XI_TYPED
#include "YmVuLineProgElem_OnDraw_100401c0.h"
#include "YmElem_GetRgbInt_1003fcf0.h"

uintptr_t YmVuLineProgElem_OnDraw(struct o_100401c0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1000be50_v51 *t1;
    uint32_t t2;
    struct o_100401c0_t3 *t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1000be50_v51 *t8;
    uintptr_t t9;
    if ((self->f_32_2 & 0x8080u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        self->f_32_2 = (uint16_t)(self->f_32_2 & 0x7f7fu);
        *out_edx = in_edx;
        t1 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), ((struct o_1000be50_v51 *)(*out_eax)));
        t2 = (uint32_t)(*out_edx);
        if (t1->f_4 == 0)
        {
            eax = (uintptr_t)t1;
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            *out_edx = (uint32_t)edx;
            t3 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), ((struct o_100401c0_t3 *)(*out_eax)));
            t4 = (uint32_t)(*out_edx);
            if (t3->f_4 == 0)
            {
                eax = (uintptr_t)t3->f_4;
                edx = t4;
            }
            else
            {
                eax = (uintptr_t)t3->f_4;
                *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
                *out_edx = (uintptr_t)((struct o_100108b0_v517 *)eax)->f_0;
                t5 = ((struct o_100108b0_v517 *)eax)->f_0;
                t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)eax), (uintptr_t)1u);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
            *out_edx = edx;
            t8 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), ((struct o_1000be50_v51 *)(*out_eax)));
            t9 = (*out_edx);
            t8->f_4 = 0u;
            eax = (uintptr_t)t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuLineProgElem_OnDraw(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmVuLineProgElem_OnDraw((struct o_100401c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
