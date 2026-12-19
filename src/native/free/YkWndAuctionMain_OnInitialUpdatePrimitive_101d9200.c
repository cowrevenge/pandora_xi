/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_101d9200.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "get_font_by_index_101c8c30.h"

void YkWndAuctionMain_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10663428u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248)) < 1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663428u));
        ecx = t3;
        edx = t4;
        ebx = t2;
        esi = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
        goto L_101d922a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663428u));
    ecx = t3;
    edx = t4;
    ebx = t2;
    esi = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
    if ((int32_t)esi <= 14) goto L_101d9287;
L_101d922a: ;
    if (esi == 0xfu) goto L_101d9287;
    if (esi == 0x30u) goto L_101d9287;
    if ((int32_t)esi < 16) goto L_101d9244;
    if ((int32_t)esi > 26) goto L_101d9244;
    xi_st8(self + (21), (uint8_t)(1u));
L_101d928b: ;
    if (ebx == 0u) goto L_101d92c1;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_101d929d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) != 0u) goto L_101d92a9;
L_101d929d: ;
    if (eax != 4u) goto L_101d92b1;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
        goto L_101d92b1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
L_101d92a9: ;
    xi_st8(self + (20), (uint8_t)(1u));
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_101d9244: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t5 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, esi), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        ebp = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (2148));
        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
    else
    {
        edx = t8;
        ebp = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (604));
    }
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = (CTkMenuCtrlData_set_button_state((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 3u, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    xi_st8(self + (21), (uint8_t)(2u));
    eax = t9;
    edx = t10;
    goto L_101d928b;
L_101d9287: ;
    xi_st8(self + (21), (uint8_t)(0u));
    goto L_101d928b;
L_101d92b1: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    xi_st8(self + (20), (uint8_t)(0u));
    eax = t11;
    edx = t12;
L_101d92c1: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
