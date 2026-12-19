/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_GetMyHandle_100f4aa0.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetMyPolId_10310417.h"

uint32_t FFMsg_MsgOperation__PMsg_GetMyHandle(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x100f4ab1u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4ab1;
    case 0x100f4ab8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4ab8;
    case 0x100f4abfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4abf;
    case 0x100f4ac9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4ac9;
    case 0x100f4ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4ae4;
    case 0x100f4af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4af1;
    case 0x100f4b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4b03;
    case 0x100f4b0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4b0b;
    case 0x100f4b28u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4b28;
    case 0x100f4b32u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f4b32;
    default: break;
    }
E_100f4aa0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    if (arg2 > 3u) goto L_100f4b32;
E_100f4ab1:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4b3cu + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4ab8u: goto L_100f4ab8;
    case 0x100f4abfu: goto L_100f4abf;
    case 0x100f4ac9u: goto L_100f4ac9;
    case 0x100f4b28u: goto L_100f4b28;
    default: XI_TRAP(0x100f4ab1u, "switch");
    }
    return 0;
L_100f4ab8: ;
E_100f4ab8:
    *out_esi = in_esi;
    return 0u;
L_100f4abf: ;
E_100f4abf:
    *out_esi = in_esi;
    return 0x16u;
L_100f4ac9: ;
E_100f4ac9:
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-44)));
    t2 = pnx_gcall(0x10310417u, 0x0u, 0u, 0u, 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t4));
    *out_edx = t4;
    t5 = pnx_gcall(0x10310070u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t5));
    if ((int32_t)t5 >= 0)
    {
        eax = t5;
        edx = t6;
        goto L_100f4af1;
    }
    eax = t5;
    edx = t6;
L_100f4ae4: ;
E_100f4ae4:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return 7u;
L_100f4af1: ;
E_100f4af1:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t7 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        edx = t9;
        goto L_100f4ae4;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_100f4b03:
    if (xi_ld8(pnx_sp0 + (-32)) == 0u) goto L_100f4ae4;
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-32));
E_100f4b0b:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x24u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x24u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t10;
    return 0x17u;
L_100f4b28: ;
E_100f4b28:
    *out_esi = in_esi;
    return 6u;
L_100f4b32: ;
E_100f4b32:
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
