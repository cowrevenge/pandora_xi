/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_PreSet_10071e50.h"
#include "ResourceIter_FindNext_100745c0.h"

void YmResourceFile_PreSet(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100742b0u)((uint32_t)(uintptr_t)(self), 5u, 0u, 0xffffffffu);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t1;
    t2 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        goto L_10071e88;
    }
    eax = t2;
    edx = t3;
L_10071e72: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(void))(uintptr_t)0x10048220u)();
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10071e72;
    }
    eax = t5;
L_10071e88: ;
    return;
}
