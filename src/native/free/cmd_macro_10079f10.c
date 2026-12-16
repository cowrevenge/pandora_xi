/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_macro_10079f10.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroContainer_setPage_101a2890.h"
#include "fn_103128b2_103128b2.h"
#include "free_strcmpi_10314060_10314060.h"

uint32_t cmd_macro(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 3u)
    {
        edx = in_edx;
        goto L_10079fcc;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (fn_103128b2(t1), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)t3 <= 0)
    {
        edx = t5;
        goto L_10079fcc;
    }
    ecx = t4;
    esi = t3;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t6, 0x103580bcu, in_eax, 0u, 0u, ecx, t7, esi, t7, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 != 0u)
    {
        ecx = t9;
        goto L_10079f7b;
    }
    edx = t10;
    if ((XI_GLOBAL(uint32_t, 0x106627b4u)) == 0u) goto L_10079f65;
    eax = (XI_GLOBAL(uint32_t, 0x106627b4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u) goto L_10079fa6;
L_10079f65: ;
    t11 = esi * 2u - 2u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    FsMacroContainer_setPage(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662794u))), t11);
    t12 = machine_edx;
    *out_edx = t12;
    return arg3;
L_10079f7b: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t14 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t13, 0x103580b4u, in_eax, 0u, 0u, ecx, t14, esi, t14, &pnx_callee_edx);
    t16 = machine_edx;
    if (t15 != 0u)
    {
        edx = t16;
        goto L_10079fcc;
    }
    edx = t16;
    if ((XI_GLOBAL(uint32_t, 0x106627b4u)) == 0u) goto L_10079fb9;
    eax = (XI_GLOBAL(uint32_t, 0x106627b4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10079fb9;
L_10079fa6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 3u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t17 = machine_edx;
    *out_edx = t17;
    return arg3;
L_10079fb9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    FsMacroContainer_setBook(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662794u))), esi - 1u);
    t18 = machine_edx;
    *out_edx = t18;
    return arg3;
L_10079fcc: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
