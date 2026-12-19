/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsg_StoreMsg_10136fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "CTkSpoolMsgData_ctor_10137580.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_SetString_1012a420.h"

void CTkSpoolMsg_StoreMsg(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[664];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 624;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_22c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (100))) + (24))) + (16));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t1));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-596), xi_ld32(pnx_sp0 + (-572)));
    NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(arg1));
    NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), arg1, 1u, 0u, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edi, t2, esi, edi, t2, esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
    edx = t3;
    loc_22c = 0u;
L_10137011: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-572)));
    t4 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_101370cb;
    }
    ecx = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x150u));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-564)));
    t7 = Allocator_Generic(0x150u, in_eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = t7;
        edx = t8;
        t9 = xi_ld32(self + (100));
        xi_st32(pnx_sp0 + (-576), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-572)));
        t10 = CTkSpoolMsgData_ctor(XI_CAST(unsigned char *, eax), t9, in_df);
        ebx = t10;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    edi = ebx + 0x104u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-572)));
    CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, t11, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, edx, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(ebx + 4u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    t13 = CTkMsgWinData_fn_101284f0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), ebx + 4u, 0x80u, 0u, 0u, 0u);
    t14 = xi_ld32(pnx_sp0 + (-552));
    t15 = xi_ld32(pnx_sp0 + (-556));
    xi_st16(XI_PTR(unsigned char *, ebx) + (276), (uint16_t)((uint16_t)t13));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (272), (uint32_t)(t14 + t15));
    *out_edx = t14 + t15;
    (CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self + 0x14u), ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        edx = t16;
        goto L_101370cb;
    }
    edx = t16;
    esi = t15;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < 64)
    {
        loc_22c = esi + 1u;
        goto L_10137011;
    }
    eax = arg1;
L_101370cb: ;
    xi_st32(self + (80), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-572)));
    (NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    return;
}
