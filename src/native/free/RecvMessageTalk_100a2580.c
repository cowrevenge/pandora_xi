/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessageTalk_100a2580.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t RecvMessageTalk(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[508];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 468;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(arg3 + 7u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(0x97u));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408));
    xi_st32(pnx_sp0 + (-440), xi_ld32(pnx_sp0 + (-408)));
    t2 = pnx_gcall(0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))), 0x97u, (uint32_t)(uintptr_t)(arg3 + 7u), 8u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(((xi_ld32(pnx_sp0 + (-412)) & 0xffffff00u) | 0xbfu) & 0xff0000ffu));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408));
        xi_st32(pnx_sp0 + (408), xi_ld32(pnx_sp0 + (-412)));
        (FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-408)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = t4;
        t5 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
