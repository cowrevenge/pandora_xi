/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMenber_StoreEventData_10126bc0.h"
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#include "fn_10312090_10312090.h"

void CTkEventMenber_StoreEventData(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    esi = arg2;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(self + (64), (uint8_t)(0x1eu));
    xi_st8(self + (65), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    fn_10312090((uint32_t)(uintptr_t)(self + 0x42u), arg1, 0x7e6u, arg1, in_edx, &pnx_callee_edx);
    t1 = xi_ld32(self + (2108));
    xi_st8(self + (2093), (uint8_t)(1u));
    xi_st8(self + (2092), (uint8_t)(0x1eu));
    xi_st32(self + (2088), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x828u);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)(CTkEventMenber_GetNextEventMsg(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x828u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = in_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x97u)
    {
        eax = t2;
        goto L_10126c43;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (CTkSpoolMsgBase_SpoolMsg(XI_CAST(unsigned char *, xi_ld32(self + (2112))), eax, 1u, arg4, 0u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (2112))), edi, edx, esi, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return;
L_10126c43: ;
    *out_eax = eax;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (CTkSpoolMsgBase_SpoolMsg(XI_CAST(unsigned char *, xi_ld32(self + (2112))), eax, 0u, arg4, 0u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (2112))), edi, edx, esi, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = in_edx;
    *out_edx = t7;
    return;
}
