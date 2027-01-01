/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101444f0 */
#define XI_TYPED
#include "YkWndListItem_do_GetItemDataMenber_wrapper_101444f0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"

uint32_t YkWndListItem_do_GetItemDataMenber_wrapper(void *self, struct o_10040220_v766 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_101444fb:;
    if (arg1->a_0[(int32_t)esi] == 0u)
    {
        goto L_1014451f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->a_0[(int32_t)esi];
    if (((uint16_t)eax) == 0xffffu)
    {
        goto L_1014451f;
    }
    t1 = ((uint16_t)eax) + 0x7400u;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = (XI_AT(-20) YkWndListItem_do_GetItemDataMenber(t1, eax, 0u, 0u, edi, edx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_10144521:;
    if (((int32_t)(esi + 1u)) < 12)
    {
        esi = esi + 1u;
        edi = (uint32_t)eax + edi;
        goto L_101444fb;
    }
    edi = (uint32_t)eax + edi;
    return edi;
L_1014451f:;
    eax = 0u;
    goto L_10144521;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_do_GetItemDataMenber_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndListItem_do_GetItemDataMenber_wrapper((void *)(uintptr_t)(a0), (struct o_10040220_v766 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
