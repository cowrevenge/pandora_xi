/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ce80 */
#define XI_TYPED
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t menu_cnqframe_fn_1011ce80(uintptr_t self, struct o_10004f10_v370 **arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10004f10_v370 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = *arg1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (menu_cnqframe_fn_1011c900((uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = (uintptr_t)t1;
        goto L_1011cea4;
    }
    edi = (uintptr_t)t1;
    t5 = (uintptr_t)(((*arg1) + (1)));
    *arg1 = (struct o_10004f10_v370 *)t5;
    *out_edx = t5;
    return ((struct o_10004f10_v370 *)edi)->f_0 - 0x20u;
L_1011cea4:;
    t6 = (uintptr_t)(((*arg1) + (2)));
    *arg1 = (struct o_10004f10_v370 *)t6;
    *out_edx = edx;
    t7 = Sjis_ToJisIndex(0u, (struct o_1000de20_2 *)edi, reg_eax, (*out_ecx), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_1011ce80(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)menu_cnqframe_fn_1011ce80((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_v370 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
