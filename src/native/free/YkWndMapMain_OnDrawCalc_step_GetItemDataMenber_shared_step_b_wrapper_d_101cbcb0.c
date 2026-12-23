/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d_101cbcb0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_10099210.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b();
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cbcea;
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
    return ((uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x30u)) & 1u << (ecx & 0x1fu)) != 0u;
L_101cbcea: ;
    return eax & 0xffffff00u;
    return eax;
}
