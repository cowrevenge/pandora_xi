/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b72c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMultiDispatch5F_100b72c0.h"
#include "XiEvent_CodeLOADEXTSCHEDULERMain_100b5210.h"
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"

void XiEvent_CodeMultiDispatch5F(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t2 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if ((uint8_t)t2 > 7u) goto L_100b73c1;
    eax = (uint8_t)t2;
    ecx = t2;
    edi = t1;
    switch (eax)
    {
    case 0: case 1: goto L_100b72f0;
    case 2: goto L_100b7328;
    case 3: goto L_100b733d;
    case 4: goto L_100b7356;
    case 5: goto L_100b736f;
    case 6: goto L_100b7388;
    case 7: goto L_100b73a1;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b72f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x124u)) ^ (((uint32_t)(int8_t)ecx << 0x1du ^ xi_ld32(XI_PTR(unsigned char *, eax + 0x124u))) & 0x20000000u);
        xi_st32(XI_PTR(unsigned char *, eax + 0x124u), (uint32_t)(t10));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100b7328: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    t9 = XiEvent_XiEvent_KillEntityLastAction(XI_CAST(struct XiEvent *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, reg_edi, reg_edx, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    eax = t9;
L_100b73b6: ;
    if ((uint8_t)eax == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)edi));
    }
L_100b73c1: ;
    return;
L_100b733d: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = edi + 1u;
    { pnx_callee_eax = (*out_eax); t8 = XiEvent_CodeLOADEXTSCHEDULERMain(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = t8;
    goto L_100b73b6;
L_100b7356: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = XiEvent_CodeLOADEXTSCHEDULERMain(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = t7;
    goto L_100b73b6;
L_100b736f: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t6 = XiEvent_CodeLOADEXTSCHEDULERMain(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = t6;
    goto L_100b73b6;
L_100b7388: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = edi + 1u;
    { pnx_callee_eax = (*out_eax); t5 = XiEvent_CodeLOADEXTSCHEDULERMain(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = t5;
    goto L_100b73b6;
L_100b73a1: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    t4 = XiEvent_CodeWAITSCHEDULOR(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 1u, reg_ebp, reg_edi, reg_edx, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    eax = t4;
    goto L_100b73b6;
    return;
}
