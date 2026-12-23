/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch_100f3310.h"
#include "FFMsg_MsgOperation_launch_100f31c0.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100f334bu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f334b;
    case 0x100f3355u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f3355;
    case 0x100f336bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f336b;
    case 0x100f3377u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f3377;
    default: break;
    }
E_100f3310:
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(self + (4172), (uint32_t)(0u));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(self + (4168), (uint32_t)(0u));
    xi_st8(self + (197), (uint8_t)(1u));
    xi_st8(self + (198), (uint8_t)(0u));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_launch((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0u, 0u, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100f3355;
    }
E_100f334b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x10u;
L_100f3355: ;
E_100f3355:
    xi_st8(self + (136), (uint8_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103622dcu, in_edi, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        edx = t4;
E_100f336b:
        xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    }
E_100f3377:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
    return eax;
}
