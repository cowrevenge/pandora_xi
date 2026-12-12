/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkMyroomJobKind_OnInitialUpdatePrimitive_10145850.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void TkMyroomJobKind_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100f0fa0u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = t1;
        edi = 1u;
L_10145865: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f0fb0u)(edi);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)((uint8_t)t4));
        if ((int32_t)(edi + 1u) < 24)
        {
            ecx = t5;
            edx = t6;
            edi = edi + 1u;
            goto L_10145865;
        }
        edx = t6;
        t7 = (XI_GLOBAL(uint32_t, 0x10485640u));
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)t7 + 0x1cu), (uint8_t)((uint8_t)(t7 >> 8u)));
        xi_st8(XI_PTRP(unsigned char *, self) + (52), (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u))));
        xi_st8(XI_PTRP(unsigned char *, self) + (53), (uint8_t)((XI_GLOBAL(uint32_t, 0x10485642u))));
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(self + (24), (uint32_t)(t8));
        edi = 1u;
        cf = 0u;
        pf = PARITY((uint8_t)t7);
        zf = (uint8_t)t7 == 0u;
        sf = (int32_t)(uint8_t)t7 < 0;
        of = 0u;
L_101458a5: ;
        if ((xi_ld32(self + (24)) & 1u << (edi & 0x1fu)) != 0u)
        {
            eax = xi_ld32(self + (24));
            edx = 1u << (edi & 0x1fu);
        }
        else
        {
            eax = xi_ld32(self + (24));
            edx = 1u << (edi & 0x1fu);
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t9 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, edi, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t10 = machine_edx;
            eax = t9;
            edx = t10;
        }
        if ((int32_t)(edi + 1u) < 24)
        {
            cf = edi + 1u < 0x18u;
            pf = PARITY((uint8_t)(edi - 0x17u));
            zf = edi == 0x17u;
            sf = (int32_t)(edi - 0x17u) < 0;
            of = ((edi + 1u ^ 0x18u) & (edi + 1u ^ edi - 0x17u)) >> 0x1fu;
            edi = edi + 1u;
            goto L_101458a5;
        }
        edi = edi + 1u;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, edi, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t12 = machine_edx;
        *out_edx = t12;
        t13 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, edi + 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
}
