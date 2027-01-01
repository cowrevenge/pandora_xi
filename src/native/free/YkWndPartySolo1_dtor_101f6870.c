/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6870 */
#define XI_TYPED
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1_dtor(struct o_101f6870_0 *param_1, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    struct x_YmMusicLoadTask **v_edi;
    uint32_t edx;
    struct x_YmMusicLoadTask **t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = param_1->f_4c;
    param_1->f_0 = (uintptr_t)c_1033a730;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        v_edi = t1;
        *out_eax = in_eax;
        (XI_AT(-12) YmIcon_dtor(v_edi, in_edx, out_edx));
        t2 = 0u;
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = eax;
        t5 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)v_edi, &pnx_callee_eax, out_ecx));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        param_1->f_4c = 0;
    }
    param_1->f_0 = (uintptr_t)c_10333360;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkWndPartySolo1_dtor((struct o_101f6870_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
