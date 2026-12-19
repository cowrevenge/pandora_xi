/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007f020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_seacomup_1007f020.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkWndBazarMessage_fn_101ddb80_101ddb80.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmd_seacomup(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t zf;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) >= 2)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        zf = (XI_GLOBAL(uint32_t, 0x1047d490u)) == 2u;
        goto L_1007f05b;
    }
    *out_eax = in_eax;
    t1 = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = YkWndBazarMessage_fn_101ddb80(XI_CAST(struct YkWndBazarMessage *, t1), 0x10358108u, 3u, 0u, 0u, in_edx, 0u, 3u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1007f054;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xe1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, zf, edx, 0xe1u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return arg3;
L_1007f054: ;
    zf = (XI_GLOBAL(uint32_t, 0x1047d490u)) == 2u;
L_1007f05b: ;
    if (!zf) goto L_1007f08c;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t8 = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = YkWndBazarMessage_fn_101ddb80(XI_CAST(struct YkWndBazarMessage *, t8), t6, 3u, 0u, 0u, edx, 0u, 3u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_1007f08c;
    }
    eax = t9;
    edx = t11;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xe1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, zf, edx, 0xe1u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return arg3;
L_1007f08c: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) < 3) goto L_1007f0d6;
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_eax = t13;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t14 = (fn_103128b2(t13), 0u);
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t16 = YkWndBazarMessage_fn_101ddb80(XI_CAST(struct YkWndBazarMessage *, (XI_GLOBAL(uint32_t, 0x10663484u))), t15, t14, 0u, 0u, t15, 0u, t14, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        edx = t17;
        goto L_1007f0d6;
    }
    eax = t16;
    edx = t17;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xe1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, zf, edx, 0xe1u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return arg3;
L_1007f0d6: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
