/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d4b0 */
#define XI_TYPED
#include "FsTextColorColorMenu_OnRecvRequest_1019d4b0.h"
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"

uint32_t FsTextColorColorMenu_OnRecvRequest(struct o_1019d0e0_0 *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (param_1->f_28 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_28;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_8.f_0 = param_2;
            t1 = (XI_AT(-12) FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc((uintptr_t)param_1, param_2, (*out_edx), out_ecx, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        param_1->f_28 = (uint8_t)0u;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorColorMenu_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsTextColorColorMenu_OnRecvRequest((struct o_1019d0e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
