/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_do_AddMsg_a_1007c7c0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"

void cmd_do_AddMsg_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_1007c7ee;
    if ((XI_GLOBAL(uint8_t, 0x1047d4c1u)) != 0u)
    {
        eax = arg2;
        edx = 0u;
        goto L_1007c8d4;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x75u));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    t1 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x75u, cf, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x75u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_1007c7ee: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 1u) goto L_1007c86a;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 1u;
    if (ecx != 2u)
    {
        eax = arg2;
        edx = 0u;
        goto L_1007c8d4;
    }
    ecx = ecx - 2u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u;
    eax = arg1;
    ebx = in_ebx;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    esi = t3;
    edi = t3;
L_1007c80a: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1007c82e;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_1007c82a;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1007c82e;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1007c80a;
    }
L_1007c82a: ;
    eax = 0u;
L_1007c833: ;
    if (eax != 0u)
    {
        edx = 0u;
        goto L_1007c8d4;
    }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
L_1007c8a7: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x75u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1007c8e0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    XI_GLOBAL(uint8_t, 0x1047d4c1u) = (uint8_t)(1u);
;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = (YkWndBlackMenu_send_black_edit((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, 0x1007c8e0u, 0x75u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        edx = t10;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x75u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t11 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x75u, cf, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x75u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_1007c8d4: ;
    *out_edx = edx;
    return;
L_1007c82e: ;
    eax = -cf + 1u - cf;
    goto L_1007c833;
L_1007c86a: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u) goto L_1007c87b;
    XI_GLOBAL(uint8_t, 0x1047d4c1u) = (uint8_t)(0u);
;
    *out_edx = 0u;
    return;
L_1007c87b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    goto L_1007c8a7;
}
