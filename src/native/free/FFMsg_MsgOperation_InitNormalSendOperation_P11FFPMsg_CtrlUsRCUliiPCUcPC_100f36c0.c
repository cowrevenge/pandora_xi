/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f36c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f36c0.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld16(self + (4184)) == 0u) goto L_100f36d6;
    return 3u;
L_100f36d6: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (4168), (uint32_t)(arg11));
    xi_st32(self + (4172), (uint32_t)(arg10));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(self + (184), (uint32_t)(arg5));
    xi_st32(self + (60), (uint32_t)(t1));
    xi_st32(self + (64), (uint32_t)(arg4));
    if (arg8 == 0u) goto L_100f373d;
    if (arg9 == 0u) goto L_100f373d;
    eax = 1u;
L_100f373f: ;
    xi_st8(self + (196), (uint8_t)((uint8_t)eax));
    xi_st8(self + (136), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_allocateMessageArea(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg9, 0x32u, arg6, arg7, arg8, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, arg7, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        edx = t3;
        goto L_100f3775;
    }
    eax = t2;
    xi_st16(self + (4184), (uint16_t)((uint16_t)eax));
    return 0x10u;
L_100f373d: ;
    eax = 0u;
    goto L_100f373f;
L_100f3775: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103620ecu, in_edi, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return t4;
    return eax;
}
