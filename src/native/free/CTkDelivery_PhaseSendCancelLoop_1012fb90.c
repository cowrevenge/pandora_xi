/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSendCancelLoop_1012fb90.h"
#include "CTkDelivery_SetSendToName_10130170.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_GetStatus_1014f820.h"

void CTkDelivery_PhaseSendCancelLoop(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        goto L_1012fbbb;
    }
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, &pnx_callee_edx), 0u);
    xi_st16(self + (436), (uint16_t)(0x18u));
    return;
L_1012fbbb: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t2 = (CTkStringDlg_GetStatus(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if ((uint16_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        edi = t2;
    }
    else
    {
        eax = t2;
        edi = t2;
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (348), (uint16_t)(0u));
        t4 = xi_ld32(self + (8));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t4, &pnx_callee_edx), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    if ((uint16_t)edi != 3u) goto L_1012fc54;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) * 0x48u + 0x2c790u)) - 1u > 0xfu)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) * 0x48u + 0x2c790u));
        goto L_1012fc54;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
    ecx = xi_ld32(self + (8));
    edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) * 0x48u + 0x2c790u)) - 1u;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1012fc60u + xi_ld8(XI_PTR(unsigned char *, 0x1012fc6cu + edi)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1012fc6cu + edi));
    switch (t7 - XI_RD)
    {
    case 0x1012fc1cu: goto L_1012fc1c;
    case 0x1012fc38u: goto L_1012fc38;
    case 0x1012fc54u: goto L_1012fc54;
    default: XI_TRAP(0x1012fc15u, "switch");
    }
    return;
L_1012fc1c: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (93), (uint8_t)(1u));
    xi_st16(self + (436), (uint16_t)(0x11u));
    xi_st32(self + (444), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkDelivery_SetSendToName(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1012fc38: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (93), (uint8_t)(1u));
    xi_st16(self + (440), (uint16_t)(0x10u));
    xi_st16(self + (436), (uint16_t)(0x13u));
    xi_st32(self + (444), (uint32_t)(eax));
L_1012fc54: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkDelivery_SetSendToName(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
