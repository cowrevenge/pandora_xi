/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b_101cbd30.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_10099210.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b();
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cbd6a;
    }
    esi = t1;
    if ((int32_t)(arg1 & 0x8000001fu) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
    }
    else
    {
        ecx = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
    }
    return ((uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x20u)) & 1u << (ecx & 0x1fu)) != 0u;
L_101cbd6a: ;
    return eax & 0xffffff00u;
    return eax;
}
