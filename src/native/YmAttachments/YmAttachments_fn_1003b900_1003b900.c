/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003b900_1003b900.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t YmAttachments_fn_1003b900(struct YmAttachments *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x1003b700u)();
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_1003b90e;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_1003b90e: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_1003b93f;
    }
    edx = t4;
L_1003b91e: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    t6 = machine_edx;
    if (t5 == 0u)
    {
        edx = t6;
        goto L_1003b93f;
    }
    eax = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, eax), 0x1032f910u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        esi = eax;
        goto L_1003b91e;
    }
    edx = t8;
    esi = eax;
L_1003b93f: ;
    *out_edx = edx;
    return esi;
    return eax;
}
