/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eae00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_GetPolStatus_101eae00.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "gcFriendStatusGet_100e76c0.h"

void YkWndFriendMain_GetPolStatus(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (gcFriendStatusGet(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, arg2) + (104), (uint32_t)((uint8_t)t1));
    if ((uint8_t)t1 > 4u) goto L_101eae44;
    eax = (uint8_t)t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101eae64u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x101eae28u: goto L_101eae28;
    case 0x101eae2fu: goto L_101eae2f;
    case 0x101eae36u: goto L_101eae36;
    case 0x101eae3du: goto L_101eae3d;
    case 0x101eae44u: goto L_101eae44;
    default: XI_TRAP(0x101eae21u, "switch");
    }
    return;
L_101eae28: ;
    eax = 1u;
L_101eae46: ;
    t3 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0xeu, t3, 0x80808080u, t3, &pnx_callee_edx), 0u);
    return;
L_101eae2f: ;
    eax = 3u;
    goto L_101eae46;
L_101eae36: ;
    eax = 4u;
    goto L_101eae46;
L_101eae3d: ;
    eax = 5u;
    goto L_101eae46;
L_101eae44: ;
    eax = 0u;
    goto L_101eae46;
}
