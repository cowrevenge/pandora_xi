/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1_dtor_101f6870(uintptr_t in_eax, struct o_101f6870_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_v172 ***edi;
    uintptr_t edx;
    struct o_100013c0_v172 ***t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = *(struct o_100013c0_v172 ****)((unsigned char *)self + XI_BY(0x4c, 0x98));
    self->a_0[0].f_0_4 = (uintptr_t)c_1033a730;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
        (XI_AT(-12) YmIcon_dtor(edi, in_edx, out_edx));
        t2 = 0u;
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = (uint32_t)eax;
        t5 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        *(struct o_100013c0_v172 ****)((unsigned char *)self + XI_BY(0x4c, 0x98)) = 0;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_dtor_101f6870(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkWndPartySolo1_dtor_101f6870((uintptr_t)(uintptr_t)(a0), (struct o_101f6870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
