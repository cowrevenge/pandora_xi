/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessageTalk_100a2580.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t RecvMessageTalk(uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100dde40u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)), 0x97u, arg3 + 7u, 8u, t1, ((xi_ld32(pnx_sp0 + (-412)) & 0xffffff00u) | 0xbfu) & 0xff0000ffu);
    t3 = in_edx;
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
        (FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-408)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, 0u, 0u, edx, &pnx_callee_edx), 0u);
        t4 = in_edx;
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = t4;
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), 0u, 1u, 0u);
        t6 = in_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
