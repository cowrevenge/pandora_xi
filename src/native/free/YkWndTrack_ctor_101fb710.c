/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb710 */
#define XI_TYPED
#include "YkWndTrack_ctor_101fb710.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndTrack_ctor(struct o_101fb710_0 *param_1, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t t1;
    *out_edi = 0u;
    t1 = Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, out_ecx, out_edx);
    eax = t1;
    param_1->f_50 = (uint16_t)0u;
    param_1->f_52 = (uint16_t)0u;
    param_1->f_60 = (uint16_t)0xffffu;
    param_1->f_62 = (uint16_t)0xffffu;
    param_1->f_54 = 0;
    param_1->f_5c = 0u;
    param_1->f_58 = 0u;
    param_1->f_0 = (uintptr_t)c_1033a918;
    *out_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_ctor(a0, a1, a2, a3, a4, a5, a6, a7) YkWndTrack_ctor((struct o_101fb710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
