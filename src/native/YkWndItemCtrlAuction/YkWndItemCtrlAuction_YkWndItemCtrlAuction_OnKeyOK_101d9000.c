/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_OnKeyOK_101d9000.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "YkGetTimeString_101c8fd0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "fn_10312031_10312031.h"
#include "format_number_with_separators_101c9440.h"

uint32_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_OnKeyOK(struct YkWndItemCtrlAuction *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-516)));
    t1 = YkWndSearchList_GetCurData(XI_PTRP(unsigned char *, self));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101d901e;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101d901e: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-508)));
    t5 = format_number_with_separators(t4, 0u, 1u, 0u, 0u, in_ecx, 0u, esi, &pnx_callee_ecx);
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(esi + 0x1cu));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(esi + 0xcu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t6));
    *out_edx = esi + 0xcu;
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-528)));
    t7 = YkGetTimeString(t6, 1u, 0u, 0u, ecx, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1037eeb4u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-520)));
    t9 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x1037eeb4u, t7, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-516)));
    t10 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t11 = machine_edx;
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
