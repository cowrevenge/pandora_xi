/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbcf0 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c_101cbcf0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_10099210.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c(uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    t1 = (uintptr_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b();
    if (t1 == 0)
    {
        eax = t1;
        goto L_101cbd2a;
    }
    esi = t1;
    if (((int32_t)(arg1 & 0x8000001fu)) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
    }
    else
    {
        ecx = (((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
    }
    return (((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u)) & 0xffffff00u) | ((((struct o_101cbcf0_v0 *)esi)->a_10[(int32_t)((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))] & (1u << (ecx & 0x1fu))) != 0u);
L_101cbd2a:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c(a0, a1, a2, a3, a4) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
