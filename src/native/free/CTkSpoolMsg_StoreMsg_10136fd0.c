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

void CTkSpoolMsg_StoreMsg(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) + 0x18u)) + 0x10u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t1));
    *out_edx = t1;
    NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (*out_edx), (*out_esi), (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(arg1));
    { pnx_callee_eax = (*out_eax); NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), arg1, 1u, (*out_ebp), (*out_ebx), (*out_edi), t2, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x250u), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
    edx = t3;
    loc_22c = 0u;
L_10137011: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), &pnx_callee_eax), pnx_callee_eax); }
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
    { xi_st32(pnx_sp0 + (-572), (uint32_t)(xi_ld32(pnx_sp0 + (-572)))); xi_st32(pnx_sp0 + (-568), (uint32_t)(xi_ld32(pnx_sp0 + (-568)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(0x150u, (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = t7;
        edx = t8;
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        xi_st32(pnx_sp0 + (-576), (uint32_t)(t9));
        t10 = CTkSpoolMsgData_ctor(XI_CAST(unsigned char *, eax), t9, in_df, (pnx_sp0_src - 0x244u));
        ebx = t10;
    }
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    edi = ebx + 0x104u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x32u));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ebx = ebx;
    { pnx_callee_eax = (*out_eax); CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), 0x200u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(ebx + 4u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    t13 = CTkMsgWinData_fn_101284f0((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), ebx + 4u, 0x80u, 0u, 0u, (*out_ebp), (pnx_sp0_src - 0x254u), out_ecx);
    t14 = xi_ld32(pnx_sp0 + (-552));
    t15 = xi_ld32(pnx_sp0 + (-556));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x114u), (uint16_t)((uint16_t)t13));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x110u), (uint32_t)(t14 + t15));
    *out_edx = t14 + t15;
    CTkMenuMng_fn_10126480(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 0x14u), ebx, (pnx_sp0_src - 0x244u), out_edx);
    t16 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1)) == 0u)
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(arg5));
    NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), edx, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    return;
}
