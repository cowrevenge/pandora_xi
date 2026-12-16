/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_weaponskill_1007b820.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "MenuPanels_FindEntryByCallback_10223240.h"
#include "SeekIdByString_1007a1c0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t cmd_weaponskill(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x7fu, 0u, in_eax, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007b839;
    }
    edx = t3;
    *out_edx = edx;
    return arg3;
L_1007b839: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = YkMyroom_fn_101cbdf0(1u, eax);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_1007b85b;
    }
    edx = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x10u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    *out_edx = t6;
    return arg3;
L_1007b85b: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t7;
    t8 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = MenuPanels_FindEntryByCallback(0u, t7, 0u, 0u, 0u, t8, in_ebp, in_ebx, in_ecx, edi, machine_edx, esi, in_ebp, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = in_ecx;
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = t10;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t12 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t13 = SeekIdByString(0u, XI_CAST(unsigned char *, in_ecx), t11, 0u, 1u, 0u, in_af, in_cf, in_df, t11, in_ebp, in_ebx, in_ecx, edi, machine_edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, machine_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t14 = in_ecx;
    t15 = machine_edx;
    if (t13 == 0u)
    {
        edx = t15;
        goto L_1007b8ef;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t9;
    edi = t13;
    if ((int32_t)esi < 0) goto L_1007b8ef;
    if ((int32_t)esi >= 512) goto L_1007b8ef;
    if ((XI_GLOBAL(uint8_t, 0x1047d498u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
        goto L_1007b8b4;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10223760u)(esi);
    t16 = machine_edx;
    *out_edx = t16;
    return arg3;
L_1007b8b4: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t17 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10223760u)(0xffffffffu);
    if (esi == 0u)
    {
        eax = t17;
        esi = 0u;
    }
    else
    {
        eax = t17;
        if ((int32_t)esi >= 256)
        {
            esi = esi + 0x2000u;
        }
    }
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (send_0x01A_action_wrapper(t19, t18, 7u, esi, 0u, ecx, edx), 0u);
    t20 = machine_edx;
    *out_edx = t20;
    return arg3;
L_1007b8ef: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
