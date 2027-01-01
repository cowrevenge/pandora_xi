/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e000 */
#define XI_TYPED
#include "YmScheduler_fn_1001e000_1001e000.h"
#include "CMoBpRes_wraps_FindByName_1003ae80.h"
#include "TexObj_Release_100399d0.h"
#include "YmScheduler_fn_1001e070_1001e070.h"

uintptr_t YmScheduler_fn_1001e000(struct o_1001e000_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YkWndMyroomBankCtrlMove *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct x_YkWndMyroomBankCtrlMove l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_1001d800_v145 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    YmScheduler_fn_1001e070((struct o_1001e070_0 *)self, (struct o_1001e070_1 *)(&l_10));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = g_1047b970;
        t3 = (CMoBpRes_wraps_FindByName((uintptr_t)(&l_10), (uintptr_t)self, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_1001d800_v145 *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
        edx = t4;
        if (((struct o_1001d800_v145 *)eax)->f_4 != 0u)
        {
            ecx = ((struct o_1001d800_v145 *)eax)->f_4;
            ((struct o_1001d800_v145 *)eax)->f_4 = (uint32_t)(ecx - 1u);
        }
        if (((struct o_1001d800_v145 *)eax)->f_4 == 0u)
        {
            *out_eax = (uintptr_t)((struct o_1001d800_v145 *)eax);
            *out_edx = edx;
            t5 = (XI_AT(-20) TexObj_Release((struct o_100399d0_0 *)((struct o_1001d800_v145 *)eax), &reg_ecx, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1001e000(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmScheduler_fn_1001e000((struct o_1001e000_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
