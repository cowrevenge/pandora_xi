/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e790 */
#define XI_TYPED
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t self, struct o_1015e790_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015e7d4;
    }
    if (arg1->f_6e != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_6e;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_6e;
        arg1->f_6e = (uint8_t)1u;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_DestroyPrimitive((struct o_10118f30_0 *)arg1, (*out_eax), (*out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (arg1->f_10 != 0xeu)
    {
        goto L_1015e7bd;
    }
    arg1->f_70 = (uint8_t)1u;
    *out_edx = edx;
    return eax;
L_1015e7bd:;
    arg1->f_72 = (uint8_t)0u;
    *out_eax = arg2;
    *out_edx = edx;
    t3 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)self, 0u, 0u, (struct o_1015e6e0_3 *)arg1, arg2, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1015e7d4:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(uintptr_t)(a0), (struct o_1015e790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
