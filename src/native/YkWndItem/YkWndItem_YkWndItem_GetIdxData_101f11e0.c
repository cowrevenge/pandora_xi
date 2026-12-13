/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f11e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_YkWndItem_GetIdxData_101f11e0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItem_fn_101f1160_101f1160.h"

uint32_t YkWndItem_YkWndItem_GetIdxData(struct YkWndItem *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int16_t)(uintptr_t)(self->m_idx) <= 0) goto L_101f1224;
    eax = in_eax;
    edx = in_edx;
    edi = 0u;
L_101f11ec: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkWndItem_fn_101f1160(XI_PTRP(struct YkWndItem *, self), edi, eax);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101f121b;
    }
    eax = t1;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) != (uint32_t)(int8_t)(uintptr_t)(self->field_0x88))
    {
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        goto L_101f121b;
    }
    ecx = (uint32_t)(int8_t)(uintptr_t)(self->field_0x88);
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (CTkItemInfo_show_for_item_shared_step(eax, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if ((self->field_0x98) == t3) goto L_101f1229;
    edx = t4;
L_101f121b: ;
    if ((int32_t)(edi + 1u) < (int16_t)(uintptr_t)(self->m_idx))
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->m_idx);
        edi = edi + 1u;
        goto L_101f11ec;
    }
L_101f1224: ;
    return 0u;
L_101f1229: ;
    return edi;
    return eax;
}
