/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eae00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_GetPolStatus_101eae00.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "gcFriendStatusGet_100e76c0.h"

uint32_t YkWndFriendMain_GetPolStatus(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (gcFriendStatusGet(XI_CAST(uint32_t *, arg3), &pnx_callee_eax), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, arg2) + (104), (uint32_t)((uint8_t)t1));
    if ((uint8_t)t1 > 4u) goto L_101eae44;
    eax = (uint8_t)t1;
    switch (eax)
    {
    case 1: goto L_101eae28;
    case 2: goto L_101eae2f;
    case 3: goto L_101eae36;
    case 4: goto L_101eae3d;
    case 0: goto L_101eae44;
    default: XI_TRAP(0x1eae21u, "switch");
    }
    return (uint32_t)(eax);
L_101eae28: ;
    eax = 1u;
L_101eae46: ;
    t3 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x68u));
    pnx_esp = pnx_sp0_src - 0x4u;
    YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 0u, 0xeu, t3, t3, &pnx_callee_edx);
    return (uint32_t)(eax);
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
