/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndSearchList_GetCurData(unsigned char *self)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
    if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u) goto L_1020a457;
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x106644e4u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) < 0) goto L_1020a457;
    esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) == 0u) goto L_1020a457;
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    if ((int32_t)eax < 0) goto L_1020a457;
    if ((int32_t)eax >= (int32_t)esi) goto L_1020a457;
    return xi_ld32(XI_PTR(unsigned char *, eax * 0x54u + edx + 0x48u));
L_1020a457: ;
    return 0u;
    return eax;
}
