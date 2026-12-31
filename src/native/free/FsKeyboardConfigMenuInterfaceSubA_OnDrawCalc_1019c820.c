/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(self + (40)) == 0u) goto L_1019c8e9;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (40));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FsKeyLayoutMenu_menu_key_topu_shared_step(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1019c8c2;
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) <= 0) goto L_1019c8e5;
    eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + xi_ld32(self + (20)) + 0x28u)) != xi_ld8(self + (40)))
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax & 0xffffff00u) | xi_ld8(self + (40)));
        edx = (uint32_t)(int16_t)eax;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + xi_ld32(self + (20)) + 0x28u);
        goto L_1019c879;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax & 0xffffff00u) | xi_ld8(self + (40)));
    edx = (uint32_t)(int16_t)eax;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + xi_ld32(self + (20)) + 0x28u);
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (40), (uint8_t)(0u));
    return (uint32_t)(eax);
L_1019c879: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
    if ((int32_t)xi_ld32(self + (36)) <= 0)
    {
        eax = 0u;
        ecx = xi_ld32(self + (36));
        goto L_1019c8b3;
    }
    ecx = xi_ld32(self + (36));
    eax = 0u;
    edi = edx + xi_ld32(self + (20));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x28u));
L_1019c88d: ;
    if ((uint8_t)edx != xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x29u))) goto L_1019c89a;
    if (edi - 1u != eax) goto L_1019c8ae;
L_1019c89a: ;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_1019c88d;
    }
    eax = eax + 1u;
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (40), (uint8_t)(0u));
    return (uint32_t)(eax);
L_1019c8ae: ;
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x29u), (uint8_t)(0u));
L_1019c8b3: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (40), (uint8_t)(0u));
    return (uint32_t)(eax);
L_1019c8c2: ;
    if (xi_ld8(self + (40)) - 0x1cu > 0xb4u)
    {
        eax = xi_ld8(self + (40)) - 0x1cu;
        goto L_1019c8e0;
    }
    eax = xi_ld8(self + (40)) - 0x1cu;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1019c8f0u + xi_ld8(XI_PTR(unsigned char *, 0x1019c8f8u + eax)) * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1019c8e0u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1019c8f8u + eax)); goto L_1019c8e0;
    case 0x1019c8e5u: goto L_1019c8e5;
    default: XI_TRAP(0x1019c8d9u, "switch");
    }
    return (uint32_t)(eax);
L_1019c8e0: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1019c8e5: ;
    xi_st8(self + (40), (uint8_t)(0u));
L_1019c8e9: ;
    return (uint32_t)(eax);
}
